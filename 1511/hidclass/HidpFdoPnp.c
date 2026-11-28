/*
 * XREFs of HidpFdoPnp @ 0x1C0022D60
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0021A90 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     CancelAllPingPongIrps @ 0x1C0004A04 (CancelAllPingPongIrps.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000515C (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C0005744 (HidpWaitForSignal.c)
 *     DestroyPingPongs @ 0x1C000E524 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00146C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A60 (HidpQueryDeviceRelations.c)
 *     HidpCallDriverSynchronous @ 0x1C00224F0 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C0027AB8 (HidpRemoveDevice.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 *v5; // rsi
  _IO_STACK_LOCATION *v6; // rax
  unsigned int v7; // eax
  int v8; // edx
  unsigned int v9; // edi
  unsigned int started; // eax
  int DeviceRelations; // eax
  _IO_STACK_LOCATION *v13; // rax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      73,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v5 = (__int64 *)(a1 + 32);
  if ( CurrentStackLocation->MinorFunction >= 8u && CurrentStackLocation->MinorFunction < 0x17u )
    goto LABEL_5;
  if ( CurrentStackLocation->MinorFunction != 7 )
  {
    if ( CurrentStackLocation->MinorFunction )
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 2u:
          v7 = HidpRemoveDevice(a1 + 32, v2);
          goto LABEL_6;
        case 4u:
          KeClearEvent((PRKEVENT)(a1 + 1720));
          HIDSM_AddHidsmEvent(a1 + 32);
          HidpWaitForSignal((void *)(a1 + 1720), "Stop Device", (_QWORD *)(a1 + 32));
          CancelAllPingPongIrps(a1 + 32);
          v13 = v2->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
          *(_OWORD *)&v13[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v13->Parameters.QueryFile.FileInformationClass;
          *(_OWORD *)(&v13[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v13->Parameters.QueryDeviceRelations
                                                                                + 6);
          v13[-1].FileObject = v13->FileObject;
          v13[-1].Control = 0;
          started = HidpCallDriverSynchronous(*v5, v2);
          goto LABEL_13;
        case 5u:
        case 6u:
          v2->IoStatus.Status = 0;
          goto LABEL_5;
        case 0x17u:
          KeClearEvent((PRKEVENT)(a1 + 1720));
          HIDSM_AddHidsmEvent(a1 + 32);
          HidpWaitForSignal((void *)(a1 + 1720), "Surprise Remove", (_QWORD *)(a1 + 32));
          DestroyPingPongs(a1 + 32);
          HidpFdoDrainDeviceResetNotifications(a1 + 32);
          goto LABEL_5;
        default:
          goto LABEL_5;
      }
    }
    started = HidpStartDevice(a1, (__int64)v2);
LABEL_13:
    v9 = started;
    goto LABEL_14;
  }
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    DeviceRelations = HidpQueryDeviceRelations(a1, (__int64)v2);
    v9 = DeviceRelations;
    if ( DeviceRelations < 0 )
    {
LABEL_14:
      v2->IoStatus.Status = v9;
      IofCompleteRequest(v2, 0);
      goto LABEL_7;
    }
    v2->IoStatus.Status = DeviceRelations;
  }
LABEL_5:
  v6 = v2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v6[-1].MajorFunction = *(_OWORD *)&v6->MajorFunction;
  *(_OWORD *)&v6[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v6->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&v6[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v6->Parameters.QueryDeviceRelations + 6);
  v6[-1].FileObject = v6->FileObject;
  v6[-1].Control = 0;
  v7 = HidpCallDriver(*v5, (ULONG_PTR)v2);
LABEL_6:
  v9 = v7;
LABEL_7:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      4,
      74,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return v9;
}
