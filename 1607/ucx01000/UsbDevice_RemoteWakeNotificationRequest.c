/*
 * XREFs of UsbDevice_RemoteWakeNotificationRequest @ 0x1C0009FA0
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E440 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00028DC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C00071CC (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_RemoteWakeNotificationRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // r12
  unsigned __int16 v9; // r9
  __int64 *v10; // rsi
  __int64 v11; // rsi
  int v12; // eax

  if ( !a2 )
  {
    v6 = -1073741811;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x3Bu,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      a3);
LABEL_16:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a3,
      (unsigned int)v6);
    return;
  }
  v7 = a1 + 42;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 42);
  if ( a1[41] )
  {
    v11 = *(_QWORD *)(a2 + 8);
    if ( !v11 )
    {
      v6 = -1073741811;
      v9 = 61;
      goto LABEL_6;
    }
    v10 = (__int64 *)(v11 + 24);
  }
  else
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      v6 = -1073741811;
      v9 = 60;
LABEL_6:
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        v9,
        (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
        a3,
        a1);
      goto LABEL_15;
    }
    v10 = a1 + 43;
  }
  if ( *v10 )
  {
    v6 = -1073741436;
    WPP_RECORDER_SF_qqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x3Eu,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      *v10,
      a3,
      a1);
    goto LABEL_15;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64)))(WdfFunctions_01015
                                                                                                 + 3144))(
          WdfDriverGlobals,
          a3,
          UsbDevice_EvtRemoteWakeRequestCancel);
  v6 = v12;
  if ( v12 < 0 )
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x3Fu,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      a1,
      a3,
      v12);
LABEL_15:
    KeReleaseSpinLock(v7, v8);
    if ( v6 >= 0 )
      return;
    goto LABEL_16;
  }
  *v10 = a3;
  v10[1] = a2;
  KeReleaseSpinLock(v7, v8);
}
