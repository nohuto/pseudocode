/*
 * XREFs of ?GetCSIDLDisplayName@@YAJHPEAGI@Z @ 0x1803C41D4
 * Callers:
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803C48D0 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCSIDLDisplayName(__int64 a1, unsigned __int16 *a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  pv = 0LL;
  if ( SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)&pv) >= 0 )
  {
    SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0, a2, 260, 0LL);
    CoTaskMemFree(pv);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
