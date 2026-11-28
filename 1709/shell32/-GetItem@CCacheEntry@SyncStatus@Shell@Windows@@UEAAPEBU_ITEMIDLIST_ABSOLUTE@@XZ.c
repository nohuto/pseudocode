/*
 * XREFs of ?GetItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800D4770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__fastcall Windows::Shell::SyncStatus::CCacheEntry::GetItem(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 5);
}
