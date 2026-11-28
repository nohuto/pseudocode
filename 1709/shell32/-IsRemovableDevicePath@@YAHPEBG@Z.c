/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1801E4674
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1803BC108 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
