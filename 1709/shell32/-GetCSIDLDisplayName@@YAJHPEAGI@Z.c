/*
 * XREFs of ?GetCSIDLDisplayName@@YAJHPEAGI@Z @ 0x1802E0874
 * Callers:
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802E0DD8 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCSIDLDisplayName(__int64 a1, unsigned __int16 *a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  pv = 0LL;
  if ( SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)&pv) >= 0 )
  {
    SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0, a2, 0x104u, 0LL);
    CoTaskMemFree(pv);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
