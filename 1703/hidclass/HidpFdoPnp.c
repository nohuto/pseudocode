/*
 * XREFs of HidpFdoPnp @ 0x1C0025D20
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C00260B0 (HidpIrpMajorPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C0004690 (WPP_RECORDER_SF_qqcc.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0007FE4 (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C00080F0 (HidpWaitForSignal.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0010E30 (WPP_RECORDER_SF_qqccd.c)
 *     DestroyPingPongs @ 0x1C00110C4 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001915C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2, int a3, int a4)
{
  _IRP *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 *v7; // r14
  unsigned __int8 MinorFunction; // bl
  _IO_STACK_LOCATION *v9; // rax
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int started; // eax
  int DeviceRelations; // eax
  _IO_STACK_LOCATION *v16; // rax

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      78,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v7 = (__int64 *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (MinorFunction < 7u || MinorFunction >= 0x17u) && (MinorFunction <= 6u || MinorFunction == 23) )
    WPP_RECORDER_SF_qqcc(
      *(_QWORD *)(a1 + 624),
      4,
      4,
      79,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *v7,
      (char)v4,
      27,
      CurrentStackLocation->MinorFunction);
  if ( MinorFunction >= 8u && MinorFunction < 0x17u )
    goto LABEL_7;
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction )
    {
      switch ( MinorFunction )
      {
        case 2u:
          v10 = HidpRemoveDevice(a1 + 32, v4);
          goto LABEL_8;
        case 4u:
          KeClearEvent((PRKEVENT)(a1 + 1736));
          HIDSM_AddHidsmEvent(a1 + 32, 2011);
          HidpWaitForSignal((void *)(a1 + 1736), "Stop Device", (_QWORD *)(a1 + 32));
          CancelAllPingPongIrps(a1 + 32);
          v16 = v4->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
          *(_OWORD *)&v16[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v16->Parameters.QueryFile.FileInformationClass;
          *(_OWORD *)(&v16[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v16->Parameters.QueryDeviceRelations
                                                                                + 6);
          v16[-1].FileObject = v16->FileObject;
          v16[-1].Control = 0;
          started = HidpCallDriverSynchronous(*v7, v4);
          goto LABEL_16;
        case 5u:
        case 6u:
          v4->IoStatus.Status = 0;
          goto LABEL_7;
        case 0x17u:
          KeClearEvent((PRKEVENT)(a1 + 1736));
          HIDSM_AddHidsmEvent(a1 + 32, 2015);
          HidpWaitForSignal((void *)(a1 + 1736), "Surprise Remove", (_QWORD *)(a1 + 32));
          DestroyPingPongs(a1 + 32);
          HidpFdoDrainDeviceResetNotifications(a1 + 32);
          goto LABEL_7;
        default:
          goto LABEL_7;
      }
    }
    started = HidpStartDevice(a1, v4);
LABEL_16:
    v12 = started;
    goto LABEL_17;
  }
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    DeviceRelations = HidpQueryDeviceRelations(a1, (__int64)v4, a3, a4);
    v12 = DeviceRelations;
    if ( DeviceRelations < 0 )
    {
LABEL_17:
      v4->IoStatus.Status = v12;
      IofCompleteRequest(v4, 0);
      goto LABEL_9;
    }
    v4->IoStatus.Status = DeviceRelations;
  }
LABEL_7:
  v9 = v4->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v9[-1].MajorFunction = *(_OWORD *)&v9->MajorFunction;
  *(_OWORD *)&v9[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v9->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&v9[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v9->Parameters.QueryDeviceRelations + 6);
  v9[-1].FileObject = v9->FileObject;
  v9[-1].Control = 0;
  v10 = HidpCallDriver(*v7, (ULONG_PTR)v4);
LABEL_8:
  v12 = v10;
LABEL_9:
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1073741637 && (MinorFunction <= 6u || MinorFunction == 23) )
    WPP_RECORDER_SF_qqccd(
      v7[74],
      v11,
      4,
      80,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *v7,
      (char)v4,
      27,
      MinorFunction,
      v12);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      4,
      81,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v12;
}
