/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x18017A294
 * Callers:
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180179570 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall IsRemovableDevicePath(WCHAR *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( PathIsUNCW(a1) )
    return 0LL;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  if ( PathCchStripToRoot(pszPath, 0x104uLL) < 0 )
    return 0LL;
  LOBYTE(v2) = GetDriveTypeW(pszPath) == 2;
  return v2;
}
