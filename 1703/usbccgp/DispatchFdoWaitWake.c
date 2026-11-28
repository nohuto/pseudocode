/*
 * XREFs of DispatchFdoWaitWake @ 0x1C0012984
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002720 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall DispatchFdoWaitWake(__int64 a1, _IRP *a2)
{
  int v4; // edx
  unsigned int v5; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  WPP_RECORDER_SF_qq(
    *(_QWORD *)(a1 + 1368),
    4u,
    3u,
    0x1Du,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
    *(_QWORD *)(a1 + 32),
    a2);
  _InterlockedExchange64((volatile __int64 *)(a1 + 376), (__int64)a2);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 392), 1) )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 3, 30, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    _InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    v5 = -1073741536;
    a2->IoStatus.Status = -1073741536;
    *(_QWORD *)(a1 + 384) = a2;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)CompletionFdoWaitWake,
      (PVOID)a1);
    return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
  }
  return v5;
}
