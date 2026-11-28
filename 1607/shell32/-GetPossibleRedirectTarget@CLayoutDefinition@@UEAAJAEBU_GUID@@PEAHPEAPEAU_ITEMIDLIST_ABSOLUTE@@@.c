/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033D660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutDefinition::GetPossibleRedirectTarget(
        CLayoutFolder **this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  return CLayoutFolder::GetPossibleRedirectTarget(this[4], a2, a3, a4);
}
