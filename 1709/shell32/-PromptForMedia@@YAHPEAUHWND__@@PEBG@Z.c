/*
 * XREFs of ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18022E378
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022DE88 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

__int64 __fastcall PromptForMedia(HWND a1, char *a2)
{
  unsigned int v3; // ebx
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1068h] BYREF

  v3 = 1;
  StringCchCopyW((char *)pszPath, 2084LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  if ( PathGetDriveNumberW(pszPath) != -1 )
    return STORAGE_SHPathPrepareForWriteW(a1, 0LL, pszPath, 4u) >= 0;
  return v3;
}
