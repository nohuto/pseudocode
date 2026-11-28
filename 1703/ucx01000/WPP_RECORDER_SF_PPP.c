/*
 * XREFs of WPP_RECORDER_SF_PPP @ 0x1C000D40C
 * Callers:
 *     _UcxControllerCreate @ 0x1C000D9D0 (_UcxControllerCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_PPP(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+68h] [rbp-10h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = 160LL;
  v9 = 208LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      12LL,
      va,
      8LL,
      &v9,
      8LL,
      &v8,
      8LL,
      0LL);
  LOWORD(v7) = 12;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_d8fe45723075307edcbe6460c12a8414_Traceguids, v7, va);
}
