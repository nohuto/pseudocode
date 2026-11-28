/*
 * XREFs of ?SetIDList@LegacyInterruptSource@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EB5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LegacyInterruptSource::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 2);
}
