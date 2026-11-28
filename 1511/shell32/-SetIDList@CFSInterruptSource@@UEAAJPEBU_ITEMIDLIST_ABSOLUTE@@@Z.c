/*
 * XREFs of ?SetIDList@CFSInterruptSource@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180287400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSInterruptSource::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 2);
}
