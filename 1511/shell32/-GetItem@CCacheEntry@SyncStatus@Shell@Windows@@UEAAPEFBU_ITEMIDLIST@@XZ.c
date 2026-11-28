/*
 * XREFs of ?GetItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAAPEFBU_ITEMIDLIST@@XZ @ 0x180185C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST *__fastcall Windows::Shell::SyncStatus::CCacheEntry::GetItem(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  return (const struct _ITEMIDLIST *)*((_QWORD *)this + 5);
}
