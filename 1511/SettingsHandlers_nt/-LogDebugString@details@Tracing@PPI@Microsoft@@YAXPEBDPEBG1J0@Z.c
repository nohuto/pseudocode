/*
 * XREFs of ?LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z @ 0x180173470
 * Callers:
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 */

void __fastcall Microsoft::PPI::Tracing::details::LogDebugString(
        Microsoft::PPI::Tracing::details *this,
        const char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  DWORD CurrentThreadId; // [rsp+20h] [rbp-1068h]
  DWORD v9; // [rsp+20h] [rbp-1068h]
  int v10; // [rsp+38h] [rbp-1050h]
  WCHAR OutputString[2048]; // [rsp+50h] [rbp-1038h] BYREF

  OutputString[0] = 0;
  if ( (_DWORD)a4 )
  {
    v10 = (int)a4;
    CurrentThreadId = GetCurrentThreadId();
    StringCchPrintfW(
      (unsigned __int16 *)OutputString,
      2048LL,
      L"%hs: tid(%x) [%hs] %ws Reason: %08X %ws\n",
      this,
      CurrentThreadId,
      a5,
      a2,
      v10,
      a3);
  }
  else
  {
    v9 = GetCurrentThreadId();
    StringCchPrintfW((unsigned __int16 *)OutputString, 2048LL, L"%hs: tid(%x) %ws\n", this, v9, a2);
  }
  OutputDebugStringW(OutputString);
}
