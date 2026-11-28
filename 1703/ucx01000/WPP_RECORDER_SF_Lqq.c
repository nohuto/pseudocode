/*
 * XREFs of WPP_RECORDER_SF_Lqq @ 0x1C0007038
 * Callers:
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A510 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Lqq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  int v8; // [rsp+20h] [rbp-58h]
  _DWORD v9[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v10 = va_arg(va1, _QWORD);
  v9[0] = 4788307;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, _DWORD *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_e3b3aedf7bb031f204d049d01b55d88d_Traceguids,
      67LL,
      v9,
      4LL,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
  LOWORD(v8) = 67;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_e3b3aedf7bb031f204d049d01b55d88d_Traceguids, v8, v9);
}
