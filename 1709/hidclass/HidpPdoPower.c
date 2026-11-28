/*
 * XREFs of HidpPdoPower @ 0x1C0004080
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0004290 (WPP_RECORDER_SF_qdqqccL.c)
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C00066E0 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000746C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0010A30 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012038 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121B0 (WPP_RECORDER_SF_qdqq.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0016E40 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  _IRP *v3; // rsi
  __int64 v5; // rbp
  __int64 v6; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char MinorFunction; // di
  int v9; // r9d
  int v10; // edx
  int v11; // edx
  unsigned int Options; // ecx
  unsigned int LowPart; // eax
  POWER_STATE v14; // edi
  int v15; // edx
  unsigned int Status; // ebx
  unsigned int v18; // ecx
  int Context; // [rsp+20h] [rbp-58h]

  v3 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      25,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
  v5 = *(_QWORD *)(a1 + 96);
  v6 = a1 + 32;
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( MinorFunction )
  {
    case 2:
      goto LABEL_50;
    case 0:
      v9 = 28;
LABEL_6:
      WPP_RECORDER_SF_qdqqccL(
        *(_QWORD *)(v5 + 632),
        (_DWORD)a2,
        a3,
        v9,
        Context,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v3);
      goto LABEL_7;
    case 3:
LABEL_50:
      if ( CurrentStackLocation->Parameters.Create.Options )
        v9 = 27;
      else
        v9 = 26;
      goto LABEL_6;
  }
  LOBYTE(a2) = 3;
  WPP_RECORDER_SF_qdqqcc(
    *(_QWORD *)(v5 + 632),
    (_DWORD)a2,
    9,
    29,
    (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)v3,
    22,
    CurrentStackLocation->MinorFunction);
LABEL_7:
  if ( (unsigned int)(*(_DWORD *)(v6 + 4) - 3) > 2 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(v5 + 632),
        v10,
        9,
        33,
        (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48));
      goto LABEL_25;
    }
    if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
    {
      Status = 0;
      goto LABEL_25;
    }
LABEL_34:
    Status = v3->IoStatus.Status;
    goto LABEL_25;
  }
  switch ( MinorFunction )
  {
    case 2:
      PoSetPowerState(
        *(PDEVICE_OBJECT *)(v6 + 48),
        CurrentStackLocation->Parameters.Power.Type,
        CurrentStackLocation->Parameters.Power.State);
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( !Options )
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(v6 + 72) = LowPart;
        v14.SystemState = PowerSystemWorking;
        if ( LowPart != 1 )
          v14.SystemState = PowerSystemSleeping3;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v11) = 5;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v5 + 632),
            v11,
            9,
            30,
            (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
            *(_DWORD *)(v6 + 8),
            *(_QWORD *)(v6 + 48),
            LOBYTE(v14.SystemState) - 1);
        }
        v3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(v6 + 48),
          2u,
          v14,
          (PREQUEST_POWER_COMPLETE)CollectionPowerRequestCompletion,
          v3,
          0LL);
        Status = 259;
        goto LABEL_15;
      }
      if ( Options != 1 )
      {
        Status = v3->IoStatus.Status;
        goto LABEL_25;
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v11) = 5;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v5 + 632),
          v11,
          9,
          31,
          (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
      }
      v18 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( v18 != 1 && v18 - 2 > 2 )
        goto LABEL_34;
      *(_DWORD *)(v6 + 76) = v18;
      break;
    case 0:
      if ( *(_DWORD *)(v5 + 320) <= *(_DWORD *)(v5 + 300) )
      {
        Status = EnqueueCollectionWaitWakeIrp(v5 + 32, v6, v3);
        if ( Status == 259 )
          goto LABEL_15;
      }
      else
      {
        Status = -1073741101;
      }
      goto LABEL_25;
    case 1:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qdqq(
        *(_QWORD *)(v5 + 632),
        v10,
        9,
        32,
        (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v3);
      Status = v3->IoStatus.Status;
      goto LABEL_25;
    case 3:
      break;
    default:
      goto LABEL_34;
  }
  Status = 0;
LABEL_25:
  PoStartNextPowerIrp(v3);
  v3->IoStatus.Status = Status;
  IofCompleteRequest(v3, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
    WPP_RECORDER_SF_qdqqccd(
      *(_QWORD *)(v5 + 632),
      v15,
      9,
      34,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3,
      22,
      MinorFunction,
      Status);
LABEL_15:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      9,
      35,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
  return Status;
}
