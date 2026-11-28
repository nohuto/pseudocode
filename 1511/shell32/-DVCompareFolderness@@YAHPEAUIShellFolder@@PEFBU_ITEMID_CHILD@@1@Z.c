/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18048CC4C
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C8D0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

__int64 __fastcall DVCompareFolderness(struct IShellFolder *a1, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  unsigned int v3; // ebp
  bool v6; // zf
  BOOL v7; // ebx
  struct IBindCtx *v8; // r8
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v10 = 0;
  _GetAttributesFromFolderAndIDList(a1, a2, a3, 541065216, &v10);
  v6 = v10 == 0x20000000;
  v10 = 0;
  v7 = v6;
  _GetAttributesFromFolderAndIDList(a1, (const ITEMIDLIST *)a3, v8, 541065216, &v10);
  if ( v7 )
  {
    if ( v10 != 0x20000000 )
      return (unsigned int)-1;
  }
  else
  {
    return v10 == 0x20000000;
  }
  return v3;
}
