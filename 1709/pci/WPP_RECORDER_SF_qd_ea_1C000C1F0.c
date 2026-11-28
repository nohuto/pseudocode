/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000C1F0
 * Callers:
 *     PciIsHotplugInD3Supported @ 0x1C0031484 (PciIsHotplugInD3Supported.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_e133dea34dd53f68d9fc2d336d695a19_Traceguids,
      21LL,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v7) = 21;
  return WppAutoLogTrace(
           a1,
           4LL,
           5LL,
           &WPP_e133dea34dd53f68d9fc2d336d695a19_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
