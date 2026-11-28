/*
 * XREFs of SHValidatePidl @ 0x1804F7C9C
 * Callers:
 *     ?_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516A70 (-_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

_BOOL8 __fastcall SHValidatePidl(__int64 a1, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  return (int)_GetAttributesFromFolderAndIDList(0LL, a2, a3, 0x1000000, (unsigned int *)&v4) >= 0;
}
