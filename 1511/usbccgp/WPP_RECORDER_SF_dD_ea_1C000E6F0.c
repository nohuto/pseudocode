/*
 * XREFs of WPP_RECORDER_SF_dD @ 0x1C000E6F0
 * Callers:
 *     GetConfigDescriptor @ 0x1C001E42C (GetConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  _DWORD v9[6]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v9[0] = 3;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, _DWORD *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      28LL,
      v9,
      4LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 28;
  return WppAutoLogTrace(a1, 2LL, 8LL, &WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, v8, v9, 4LL, va);
}
