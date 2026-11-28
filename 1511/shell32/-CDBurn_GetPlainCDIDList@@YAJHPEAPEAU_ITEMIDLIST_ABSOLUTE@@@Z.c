/*
 * XREFs of ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022ADF4
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1802304F8 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x18041B0A4 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x1800D7254 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_GetPlainCDIDList(int iDrive, LPITEMIDLIST *a2)
{
  __int64 v3; // rdx
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
    return ILCreateFromPathEx(&pszRoot, v3, 1u, a2, 0LL);
  else
    return 2147500037LL;
}
