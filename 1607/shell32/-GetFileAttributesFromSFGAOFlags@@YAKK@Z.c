/*
 * XREFs of ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x1800FFA68
 * Callers:
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1800FF8FC (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803794C8 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFileAttributesFromSFGAOFlags(int a1)
{
  unsigned int v1; // edx

  v1 = (a1 & 0x40000) != 0;
  if ( (a1 & 0x80000) != 0 )
    v1 |= 2u;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v1 |= 0x10u;
  if ( (a1 & 0x4000000) != 0 )
    v1 |= 0x800u;
  if ( (a1 & 0x2000) != 0 )
    v1 |= 0x4000u;
  if ( !v1 )
    return 128;
  return v1;
}
