/*
 * XREFs of ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x18029FA28
 * Callers:
 *     SHEnumErrorMessageBox @ 0x1802A3114 (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x1802A3FC4 (SHSysErrorMessageBox.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadErrMsg(HINSTANCE a1, UINT a2, unsigned __int16 *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !LoadStringW(a1, a2, Buffer, 256) )
    return 0LL;
  StringCchPrintfW(a3, a4, Buffer, a5);
  return 1LL;
}
