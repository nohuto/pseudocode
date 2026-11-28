/*
 * XREFs of ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x18027D074
 * Callers:
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803E7D60 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetAttributes(struct IShellFolder *a1, const struct _ITEMIDLIST_RELATIVE *a2, struct IBindCtx *a3)
{
  return SHGetAttributesWithBindCtx(a1, a2, a3, (int)a3);
}
