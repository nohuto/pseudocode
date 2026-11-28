/*
 * XREFs of WPP_RECORDER_SF_SD @ 0x1C0012C0C
 * Callers:
 *     GetCdcFlags @ 0x1C0026278 (GetCdcFlags.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_SD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  _LIST_ENTRY *Blink; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  Blink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( aCdcflags[v8] );
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const WCHAR *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
      10LL,
      L"CdcFlags",
      2 * v8 + 2,
      va,
      4LL,
      0LL);
  }
  do
    ++v7;
  while ( aCdcflags[v7] );
  LOWORD(v10) = 10;
  return WppAutoLogTrace(
           Blink,
           4LL,
           1LL,
           &WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
           v10,
           L"CdcFlags",
           2 * v7 + 2,
           va);
}
