/*
 * XREFs of ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x180273FC0
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180275814 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027401C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPL_AddToRecentDocsByPath(const unsigned __int16 *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHParseDisplayName(a1, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
}
