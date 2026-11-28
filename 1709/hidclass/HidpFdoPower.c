/*
 * XREFs of HidpFdoPower @ 0x1C0003D30
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qqccL @ 0x1C0003F98 (WPP_RECORDER_SF_qqccL.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C00043A4 (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C00045E8 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C0004770 (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0010E0C (WPP_RECORDER_SF_qqccd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0016A94 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  int v4; // edx
  unsigned int v5; // esi
  char v6; // r15
  char v7; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PDEVICE_OBJECT *v9; // rbx
  char MinorFunction; // r14
  int v11; // r9d
  int v12; // edx
  unsigned int Options; // ecx
  __int64 v14; // rdx
  signed int v15; // eax
  _IO_STACK_LOCATION *v16; // rax
  _IO_STACK_LOCATION *v17; // rax
  int v18; // edx
  unsigned int LowPart; // eax
  NTSTATUS v21; // eax
  int v22; // edx
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v5 = 0x80000000;
  v6 = 0;
  v7 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      9,
      36,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
    v4 = 0;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !MinorFunction )
  {
    v11 = 39;
LABEL_7:
    WPP_RECORDER_SF_qqccL(
      *(_QWORD *)(a1 + 632),
      0,
      (unsigned int)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      v11,
      RemlockSize,
      (char)*v9,
      (char)a2);
    goto LABEL_8;
  }
  if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
  {
    if ( CurrentStackLocation->Parameters.Create.Options )
      v11 = 38;
    else
      v11 = 37;
    goto LABEL_7;
  }
  LOBYTE(v4) = 3;
  WPP_RECORDER_SF_qqcc(
    *(_QWORD *)(a1 + 632),
    v4,
    9,
    40,
    (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
    (char)*v9,
    (char)a2,
    22,
    CurrentStackLocation->MinorFunction);
LABEL_8:
  if ( !*(_DWORD *)(a1 + 1680) )
  {
    LOBYTE(v12) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 632),
      v12,
      9,
      41,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      (char)*v9);
  }
  if ( MinorFunction )
  {
    if ( MinorFunction == 2 )
    {
      PoSetPowerState(*v9, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
      Options = CurrentStackLocation->Parameters.Create.Options;
      v14 = 0LL;
      if ( Options )
      {
        if ( Options == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v14) = 5;
            WPP_RECORDER_SF_qL(
              *(_QWORD *)(a1 + 632),
              v14,
              9,
              42,
              (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
              (char)*v9,
              CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
          }
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          if ( LowPart == 1 )
          {
            v21 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 600), a2, File, 1u, 0x20u);
            v5 = v21;
            if ( v21 < 0 )
            {
              LOBYTE(v22) = 2;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a1 + 632),
                v22,
                9,
                43,
                (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
                (char)*v9,
                v21);
              v6 = 1;
            }
          }
          else if ( LowPart - 2 <= 2 )
          {
            CancelAllPingPongIrps(a1 + 32, v14);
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
        v7 = 1;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 336) = 7;
      v5 = -1073741536;
      v6 = 1;
    }
  }
  PoStartNextPowerIrp(a2);
  if ( v6 )
  {
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
    *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
    v16[-1].FileObject = v16->FileObject;
    v16[-1].Control = 0;
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoPowerCompletion;
    v17[-1].Context = (void *)a1;
    v17[-1].Control = -32;
    if ( v7 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver(*v9, a2);
      v5 = 259;
      goto LABEL_20;
    }
    v5 = HidpCallDriver(*v9, a2);
  }
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741637 )
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 632),
      v18,
      9,
      44,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      (char)*v9,
      (char)a2,
      22,
      MinorFunction,
      v5);
LABEL_20:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      9,
      45,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
  return v5;
}
