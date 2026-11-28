/*
 * XREFs of WPP_RECORDER_SF_Ldd @ 0x1C00102D4
 * Callers:
 *     HidpGetSetReport @ 0x1C0005E70 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Ldd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-58h]
  _DWORD v8[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v8[0] = -1073741808;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.32)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
      24LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 24;
  return WppAutoLogTrace(
           a1,
           3LL,
           8LL,
           &WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids,
           v7,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           v8);
}
