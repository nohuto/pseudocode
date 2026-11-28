/*
 * XREFs of ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801AA1B8
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801B00A0 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1803ACA90 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
