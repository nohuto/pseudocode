/*
 * XREFs of WPP_RECORDER_SF_SD @ 0x1C0013F34
 * Callers:
 *     GetCdcFlags @ 0x1C002B920 (GetCdcFlags.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_SD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  _LIST_ENTRY *Blink; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  Blink = WPP_MAIN_CB.Queue.ListEntry.Blink;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const WCHAR *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_2f9721b8ed1a390e679fee23e9ab3e06_Traceguids,
      10LL,
      L"CdcFlags",
      18LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 10;
  return WppAutoLogTrace(Blink, 4LL, 1LL, &WPP_2f9721b8ed1a390e679fee23e9ab3e06_Traceguids, v8, L"CdcFlags", 18LL, va);
}
