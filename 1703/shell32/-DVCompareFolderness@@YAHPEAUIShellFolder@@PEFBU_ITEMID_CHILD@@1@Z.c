/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x1803D8828
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1803D8530 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

__int64 __fastcall DVCompareFolderness(struct IShellFolder *a1, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  BOOL v5; // ebx
  struct IBindCtx *v6; // r8
  BOOL v7; // ecx

  v5 = SHGetAttributesWithBindCtx(a1, a2, a3, 541065216) == 0x20000000;
  v7 = SHGetAttributesWithBindCtx(a1, (const ITEMIDLIST *)a3, v6, 541065216) == 0x20000000;
  if ( v5 )
    return (unsigned int)(v7 - 1);
  else
    return v7;
}
