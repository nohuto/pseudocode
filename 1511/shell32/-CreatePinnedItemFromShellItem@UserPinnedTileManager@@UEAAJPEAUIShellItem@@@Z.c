/*
 * XREFs of ?CreatePinnedItemFromShellItem@UserPinnedTileManager@@UEAAJPEAUIShellItem@@@Z @ 0x18059A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserPinnedTileManager::CreatePinnedItemFromShellItem(
        UserPinnedTileManager *this,
        struct IShellItem *a2)
{
  return UserPinnedTileManager::_CreatePinnedItemImpl(this, a2, 0LL);
}
