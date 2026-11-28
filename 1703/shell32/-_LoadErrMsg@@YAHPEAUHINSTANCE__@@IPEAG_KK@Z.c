/*
 * XREFs of ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x1801E780C
 * Callers:
 *     SHEnumErrorMessageBox @ 0x1801EB84C (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x1801EC994 (SHSysErrorMessageBox.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadErrMsg(HINSTANCE a1, UINT a2, unsigned __int16 *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !LoadStringW(a1, a2, Buffer, 256) )
    return 0LL;
  StringCchPrintfW(a3, a4, Buffer, a5);
  return 1LL;
}
