/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C000E2CC
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000D79C (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qqLd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-68h]
  int v8[4]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v11; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v8[0] = -1073741585;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, int *, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.32)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      62LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 62;
  return WppAutoLogTrace(
           a1,
           4LL,
           4LL,
           &WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2);
}
