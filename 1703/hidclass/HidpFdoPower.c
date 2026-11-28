/*
 * XREFs of HidpFdoPower @ 0x1C0003CE0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qqccL @ 0x1C0003F5C (WPP_RECORDER_SF_qqccL.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004394 (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C0004690 (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0010E30 (WPP_RECORDER_SF_qqccd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0013DB0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2, int a3)
{
  char v3; // r12
  char v5; // r13
  unsigned int v7; // r15d
  void *v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  char MinorFunction; // si
  int v11; // r9d
  int v12; // edx
  int v13; // edx
  unsigned int Options; // ecx
  signed int v15; // eax
  _IO_STACK_LOCATION *v16; // rax
  _IO_STACK_LOCATION *v17; // rax
  int v18; // edx
  unsigned int LowPart; // eax
  NTSTATUS v21; // eax
  int v22; // edx
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v5 = 0;
  v7 = 0x80000000;
  v8 = &WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v8,
      9,
      35,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
    v8 = &WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( MinorFunction )
  {
    case 2:
      goto LABEL_43;
    case 0:
      v11 = 38;
LABEL_6:
      WPP_RECORDER_SF_qqccL(
        *(_QWORD *)(a1 + 624),
        (unsigned int)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
        a3,
        v11,
        RemlockSize,
        *(_QWORD *)(a1 + 32),
        (char)a2);
      goto LABEL_7;
    case 3:
LABEL_43:
      if ( CurrentStackLocation->Parameters.Create.Options )
        v11 = 37;
      else
        v11 = 36;
      goto LABEL_6;
  }
  LOBYTE(v8) = 3;
  WPP_RECORDER_SF_qqcc(
    *(_QWORD *)(a1 + 624),
    (_DWORD)v8,
    9,
    39,
    (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
    *(_QWORD *)(a1 + 32),
    (char)a2,
    22,
    CurrentStackLocation->MinorFunction);
LABEL_7:
  if ( !*(_DWORD *)(a1 + 1672) )
  {
    LOBYTE(v12) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 624),
      v12,
      9,
      40,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  if ( MinorFunction )
  {
    if ( MinorFunction == 2 )
    {
      PoSetPowerState(
        *(PDEVICE_OBJECT *)(a1 + 32),
        CurrentStackLocation->Parameters.Power.Type,
        CurrentStackLocation->Parameters.Power.State);
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v13) = 5;
            WPP_RECORDER_SF_qL(
              *(_QWORD *)(a1 + 624),
              v13,
              9,
              41,
              (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
              *(_QWORD *)(a1 + 32),
              CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
          }
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          if ( LowPart == 1 )
          {
            v21 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 592), a2, File, 1u, 0x20u);
            v7 = v21;
            if ( v21 < 0 )
            {
              LOBYTE(v22) = 2;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a1 + 624),
                v22,
                9,
                42,
                (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
                *(_QWORD *)(a1 + 32),
                v21);
              v3 = 1;
            }
          }
          else if ( LowPart - 2 <= 2 )
          {
            CancelAllPingPongIrps(a1 + 32);
            *(_DWORD *)(a1 + 324) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          }
        }
      }
      else
      {
        v15 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(a1 + 320) = v15;
        if ( v15 > *(_DWORD *)(a1 + 300) )
          CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
        v5 = 1;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 336) = 7;
      v7 = -1073741536;
      v3 = 1;
    }
  }
  PoStartNextPowerIrp(a2);
  if ( v3 )
  {
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
    *(_OWORD *)&v16[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v16->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&v16[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v16->Parameters.QueryDeviceRelations + 6);
    v16[-1].FileObject = v16->FileObject;
    v16[-1].Control = 0;
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoPowerCompletion;
    v17[-1].Context = (void *)a1;
    v17[-1].Control = -32;
    if ( v5 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver(*(_QWORD *)(a1 + 32), a2);
      v7 = 259;
      goto LABEL_19;
    }
    v7 = HidpCallDriver(*(_QWORD *)(a1 + 32), a2);
  }
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741637 )
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 624),
      v18,
      9,
      43,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *(_QWORD *)(a1 + 32),
      (char)a2,
      22,
      MinorFunction,
      v7);
LABEL_19:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      9,
      44,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  return v7;
}
