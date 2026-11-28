/*
 * XREFs of ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1801BC0B0
 * Callers:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180353FE0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

__int64 __fastcall SHGetAttributes(struct IShellFolder *a1, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  int v3; // esi
  int AttributesFromFolderAndIDList; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v3 = (int)a3;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(a1, a2, a3, (int)a3, &v8);
  v6 = v8;
  if ( AttributesFromFolderAndIDList >= 0
    && (v8 & 0x20C00000) == 541065216
    && (v3 & 0x800000) != 0
    && (SHGetObjectCompatFlags(a1, 0LL) & 0x200) != 0 )
  {
    return v6 & 0xFF3FFFFF | 0x800000;
  }
  return v6;
}
