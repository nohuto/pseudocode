/*
 * XREFs of DispatchFdoQueryPower @ 0x1C0002250
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C00020B0 (DisableIdleTimer.c)
 *     SetCompletionRoutine @ 0x1C0002580 (SetCompletionRoutine.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004250 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *v5; // rsi
  unsigned int Options; // ecx
  unsigned __int32 v7; // ebx
  KIRQL v9; // al
  int v10; // ecx
  int v11; // ecx
  char v12; // bp
  __int64 v13; // rdx
  _IO_STACK_LOCATION *v14; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), (_DWORD)a2, a3, 46);
    }
    else
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        8,
        47,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    }
    PoStartNextPowerIrp(v5);
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    UsbcReleaseRemoveLock(a1, v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v5, 0x20u);
    return v7;
  }
  else
  {
    WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), (_DWORD)a2, a3, 45);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v10 = *(_DWORD *)(a1 + 1236);
      if ( (v10 & 4) != 0 )
        *(_DWORD *)(a1 + 1236) = v10 & 0xFFFFFFFA | 1;
      v11 = *(_DWORD *)(a1 + 1236);
      if ( (v11 & 1) != 0 )
      {
        v12 = 0;
      }
      else
      {
        v12 = 1;
        *(_DWORD *)(a1 + 1236) = v11 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v9);
      if ( v12 )
        DisableIdleTimer(a1);
      LOBYTE(v13) = 1;
      CancelFdoIdleIrp(a1, v13);
    }
    v14 = v5->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
    *(_OWORD *)&v14[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v14->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&v14[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v14->Parameters.QueryDeviceRelations + 6);
    v14[-1].FileObject = v14->FileObject;
    v14[-1].Control = 0;
    SetCompletionRoutine(*(_QWORD *)(a1 + 1376), *(_QWORD *)(a1 + 32), v5, CompletionFdoSystemQueryPower, a1);
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    return 259LL;
  }
}
