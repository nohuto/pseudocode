/*
 * XREFs of DispatchFdoSetPower @ 0x1C0002E00
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C00020B0 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004250 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 */

NTSTATUS __fastcall DispatchFdoSetPower(__int64 Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int Options; // ecx
  unsigned int LowPart; // edx
  _IO_STACK_LOCATION *v8; // rax
  __int64 v9; // rbx
  NTSTATUS v10; // eax
  int v11; // edx
  KIRQL v13; // al
  int v14; // ecx
  int v15; // ecx
  char v16; // r14
  __int64 v17; // rdx
  _IO_STACK_LOCATION *v18; // rax
  __int64 v19; // rbx
  NTSTATUS v20; // eax
  int v21; // edx
  _IO_STACK_LOCATION *v22; // rax
  _IO_STACK_LOCATION *v23; // rax
  BOOLEAN InvokeOnError[8]; // [rsp+28h] [rbp-20h]
  BOOLEAN InvokeOnErrora[8]; // [rsp+28h] [rbp-20h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( LowPart == 1 )
      {
        LOBYTE(LowPart) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(Context + 1376),
          LowPart,
          3,
          49,
          (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
          Context,
          (char)Irp);
      }
      else if ( LowPart == 2 )
      {
        LOBYTE(LowPart) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(Context + 1376),
          LowPart,
          3,
          50,
          (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
          *(_QWORD *)(Context + 32),
          (char)Irp);
        PoSetPowerState(
          *(PDEVICE_OBJECT *)(Context + 32),
          CurrentStackLocation->Parameters.Power.Type,
          CurrentStackLocation->Parameters.Power.State);
        *(_DWORD *)(Context + 4) = 2;
        *(_DWORD *)(Context + 576) = 1;
      }
      else if ( LowPart == 3 )
      {
        LOBYTE(LowPart) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(Context + 1376),
          LowPart,
          3,
          51,
          (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
          *(_QWORD *)(Context + 32),
          (char)Irp);
        PoSetPowerState(
          *(PDEVICE_OBJECT *)(Context + 32),
          CurrentStackLocation->Parameters.Power.Type,
          CurrentStackLocation->Parameters.Power.State);
        *(_DWORD *)(Context + 4) = 3;
        *(_DWORD *)(Context + 576) = 1;
      }
      else
      {
        if ( LowPart == 4 )
        {
          LOBYTE(LowPart) = 4;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(Context + 1376),
            LowPart,
            3,
            52,
            (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
            *(_QWORD *)(Context + 32),
            (char)Irp);
          PoSetPowerState(
            *(PDEVICE_OBJECT *)(Context + 32),
            CurrentStackLocation->Parameters.Power.Type,
            CurrentStackLocation->Parameters.Power.State);
          *(_DWORD *)(Context + 4) = 4;
        }
        else
        {
          WPP_RECORDER_SF_qqL(*(_QWORD *)(Context + 1376), LowPart, a3, 53);
          *(_DWORD *)(Context + 4) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        }
        *(_DWORD *)(Context + 576) = 1;
      }
      v8 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v8[-1].MajorFunction = *(_OWORD *)&v8->MajorFunction;
      *(_OWORD *)&v8[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v8->Parameters.QueryFile.FileInformationClass;
      *(_OWORD *)(&v8[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v8->Parameters.QueryDeviceRelations + 6);
      v8[-1].FileObject = v8->FileObject;
      v8[-1].Control = 0;
      v9 = *(_QWORD *)(Context + 1376);
      v10 = IoSetCompletionRoutineEx(
              *(PDEVICE_OBJECT *)(Context + 32),
              Irp,
              (PIO_COMPLETION_ROUTINE)CompletionFdoDeviceSetPower,
              (PVOID)Context,
              1u,
              1u,
              1u);
      if ( v10 < 0 )
      {
        *(_DWORD *)InvokeOnError = v10;
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_d(
          v9,
          v11,
          1,
          56,
          (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
          *(_QWORD *)InvokeOnError);
        v22 = Irp->Tail.Overlay.CurrentStackLocation;
        v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoDeviceSetPower;
        v22[-1].Context = (void *)Context;
        v22[-1].Control = -32;
      }
      return PoCallDriver(*(PDEVICE_OBJECT *)(Context + 40), Irp);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WPP_RECORDER_SF_qqL(*(_QWORD *)(Context + 1376), (_DWORD)Irp, a3, 48);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 344));
      v14 = *(_DWORD *)(Context + 1236);
      if ( (v14 & 4) != 0 )
        *(_DWORD *)(Context + 1236) = v14 & 0xFFFFFFFA | 1;
      v15 = *(_DWORD *)(Context + 1236);
      if ( (v15 & 1) != 0 )
      {
        v16 = 0;
      }
      else
      {
        v16 = 1;
        *(_DWORD *)(Context + 1236) = v15 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 344), v13);
      if ( v16 )
        DisableIdleTimer(Context);
      LOBYTE(v17) = 1;
      CancelFdoIdleIrp(Context, v17);
    }
    *(_DWORD *)(Context + 8) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v18 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
    *(_OWORD *)&v18[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v18->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&v18[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v18->Parameters.QueryDeviceRelations + 6);
    v18[-1].FileObject = v18->FileObject;
    v18[-1].Control = 0;
    v19 = *(_QWORD *)(Context + 1376);
    v20 = IoSetCompletionRoutineEx(
            *(PDEVICE_OBJECT *)(Context + 32),
            Irp,
            (PIO_COMPLETION_ROUTINE)CompletionFdoSystemSetPower,
            (PVOID)Context,
            1u,
            1u,
            1u);
    if ( v20 < 0 )
    {
      *(_DWORD *)InvokeOnErrora = v20;
      LOBYTE(v21) = 3;
      WPP_RECORDER_SF_d(
        v19,
        v21,
        1,
        56,
        (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
        *(_QWORD *)InvokeOnErrora);
      v23 = Irp->Tail.Overlay.CurrentStackLocation;
      v23[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoSystemSetPower;
      v23[-1].Context = (void *)Context;
      v23[-1].Control = -32;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(Context + 40), Irp);
    return 259;
  }
}
