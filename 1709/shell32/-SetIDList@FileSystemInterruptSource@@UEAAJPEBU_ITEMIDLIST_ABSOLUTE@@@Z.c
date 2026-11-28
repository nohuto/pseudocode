/*
 * XREFs of ?SetIDList@FileSystemInterruptSource@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023DB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 3);
}
