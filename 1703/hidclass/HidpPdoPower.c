/*
 * XREFs of HidpPdoPower @ 0x1C0004040
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0004280 (WPP_RECORDER_SF_qdqqccL.c)
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0006440 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00071B4 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0010A54 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121D0 (WPP_RECORDER_SF_qdqq.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C00167B0 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  _IRP *v4; // rbp
  __int64 v5; // r14
  __int64 v6; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char MinorFunction; // si
  int v9; // r9d
  int v10; // edx
  int v11; // edx
  unsigned int Options; // ecx
  unsigned int LowPart; // eax
  POWER_STATE v14; // ebx
  int v15; // edx
  unsigned int Status; // edi
  unsigned int v18; // ecx
  int Context; // [rsp+20h] [rbp-58h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      24,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  v5 = *(_QWORD *)(a1 + 96);
  v6 = a1 + 32;
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( MinorFunction )
  {
    case 2:
      goto LABEL_50;
    case 0:
      v9 = 27;
LABEL_6:
      WPP_RECORDER_SF_qdqqccL(
        *(_QWORD *)(v5 + 624),
        (_DWORD)a2,
        a3,
        v9,
        Context,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v4);
      goto LABEL_7;
    case 3:
LABEL_50:
      if ( CurrentStackLocation->Parameters.Create.Options )
        v9 = 26;
      else
        v9 = 25;
      goto LABEL_6;
  }
  LOBYTE(a2) = 3;
  WPP_RECORDER_SF_qdqqcc(
    *(_QWORD *)(v5 + 624),
    (_DWORD)a2,
    9,
    28,
    (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)v4,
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
        *(_QWORD *)(v5 + 624),
        v10,
        9,
        32,
        (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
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
    Status = v4->IoStatus.Status;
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
        v14.SystemState = PowerSystemSleeping3;
        if ( LowPart == 1 )
          v14.SystemState = PowerSystemWorking;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v11) = 5;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v5 + 624),
            v11,
            9,
            29,
            (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
            *(_DWORD *)(v6 + 8),
            *(_QWORD *)(v6 + 48),
            LOBYTE(v14.SystemState) - 1);
        }
        v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(v6 + 48),
          2u,
          v14,
          (PREQUEST_POWER_COMPLETE)CollectionPowerRequestCompletion,
          v4,
          0LL);
        Status = 259;
        goto LABEL_15;
      }
      if ( Options != 1 )
      {
        Status = v4->IoStatus.Status;
        goto LABEL_25;
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v11) = 5;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v5 + 624),
          v11,
          9,
          30,
          (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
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
        Status = EnqueueCollectionWaitWakeIrp(v5 + 32, v6, v4);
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
        *(_QWORD *)(v5 + 624),
        v10,
        9,
        31,
        (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v4);
      Status = v4->IoStatus.Status;
      goto LABEL_25;
    case 3:
      break;
    default:
      goto LABEL_34;
  }
  Status = 0;
LABEL_25:
  PoStartNextPowerIrp(v4);
  v4->IoStatus.Status = Status;
  IofCompleteRequest(v4, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
    WPP_RECORDER_SF_qdqqccd(
      *(_QWORD *)(v5 + 624),
      v15,
      9,
      33,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v4,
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
      34,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  return Status;
}
