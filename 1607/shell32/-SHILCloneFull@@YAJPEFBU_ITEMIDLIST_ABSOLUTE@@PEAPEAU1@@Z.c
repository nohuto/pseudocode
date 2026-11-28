/*
 * XREFs of ?SHILCloneFull@@YAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18026E748
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHILCloneFull(const struct _ITEMIDLIST_ABSOLUTE *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(a1, a2);
}
