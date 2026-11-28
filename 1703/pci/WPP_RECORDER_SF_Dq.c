/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C00142F8
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C00134E0 (PciDevice_RetireD0Irp.c)
 *     PciDevice_SetPower @ 0x1C0013570 (PciDevice_SetPower.c)
 *     PciDevice_WaitWake @ 0x1C00137C0 (PciDevice_WaitWake.c)
 *     PciDisablePme @ 0x1C0013BC8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C0013C84 (PciEnablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00140A4 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Dq(__int64 a1, unsigned __int8 a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(
           a1,
           a2,
           6LL,
           &WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
           v9,
           (__int64 *)va,
           4LL,
           va1,
           8LL,
           0LL);
}
