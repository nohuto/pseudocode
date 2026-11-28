/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x180468000
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180467D00 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

__int64 __fastcall DVCompareFolderness(IShellFolder *psf, const struct _ITEMID_CHILD *a2, struct IBindCtx *a3)
{
  unsigned int v5; // ebp
  BOOL v6; // ebx
  struct IBindCtx *v7; // r8
  BOOL v8; // ecx

  v5 = 0;
  v6 = SHGetAttributesWithBindCtx(psf, a2, a3, 541065216) == 0x20000000;
  v8 = SHGetAttributesWithBindCtx(psf, (const struct _ITEMIDLIST_RELATIVE *)a3, v7, 541065216) == 0x20000000;
  if ( v6 )
  {
    if ( !v8 )
      return (unsigned int)-1;
  }
  else
  {
    return v8;
  }
  return v5;
}
