/*
 * XREFs of HidpStartDevice @ 0x1C00200E0
 * Callers:
 *     HidpFdoPnp @ 0x1C0022A60 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HidpWaitForSignal @ 0x1C00056FC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C00058AC (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     HidpStartAllPingPongs @ 0x1C000738C (HidpStartAllPingPongs.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C001233C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0012708 (TraceLoggingStartDeviceFailed.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0020000 (HidpQueryDeviceCapabilities.c)
 *     HidpCallDriverSynchronous @ 0x1C00221F0 (HidpCallDriverSynchronous.c)
 *     LogParserError @ 0x1C0027168 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C0027620 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rdi
  int DeviceCapabilities; // eax
  int v6; // edx
  int started; // ebx
  __int64 v8; // rax
  int v9; // edx
  int v10; // edx
  ULONGLONG v12; // rdx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      30,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids);
  }
  v4 = (_QWORD *)(a1 + 32);
  DeviceCapabilities = HidpQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (_DWORD *)(a1 + 256));
  started = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(v4[74], v6, 2, 31, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, DeviceCapabilities);
    TraceLoggingIrpPnpFailed((const struct _TlgProvider_t *)v4, v12);
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    started = HidpCallDriverSynchronous(*v4, v2);
    if ( started < 0 )
      goto LABEL_17;
    *((_DWORD *)v4 + 414) &= ~0x400u;
    KeClearEvent((PRKEVENT)(v4 + 211));
    HIDSM_AddHidsmEvent((__int64)v4);
    HidpWaitForSignal(v4 + 211, "Start Device", v4);
    started = *((_DWORD *)v4 + 428);
    *((_DWORD *)v4 + 428) = 0;
    if ( started < 0 )
      goto LABEL_17;
    started = HidpStartAllPingPongs((__int64)v4);
  }
  if ( started < 0 )
  {
LABEL_17:
    SetPnpFailureDescription(**(PDEVICE_OBJECT **)(*v4 + 64LL));
    TraceLoggingStartDeviceFailed((const struct _TlgProvider_t *)v4, (unsigned int)started);
    LogParserError(v4);
    goto LABEL_11;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_qd(
      v4[74],
      v9,
      2,
      32,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      (char)v4,
      *((_DWORD *)v4 + 24));
  }
  HidpFdoUpdatePdosInStableState((__int64)v4, 0);
LABEL_11:
  if ( started < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(v4[74], v10, 2, 33, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, started);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      34,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids);
  }
  return (unsigned int)started;
}
