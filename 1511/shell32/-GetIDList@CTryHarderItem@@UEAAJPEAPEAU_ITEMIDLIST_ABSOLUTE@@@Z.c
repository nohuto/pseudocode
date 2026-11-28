/*
 * XREFs of ?GetIDList@CTryHarderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025DE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTryHarderItem::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[4], a2);
}
