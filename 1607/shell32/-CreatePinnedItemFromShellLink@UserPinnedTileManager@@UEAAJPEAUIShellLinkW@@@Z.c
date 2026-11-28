/*
 * XREFs of ?CreatePinnedItemFromShellLink@UserPinnedTileManager@@UEAAJPEAUIShellLinkW@@@Z @ 0x18056A560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserPinnedTileManager::CreatePinnedItemFromShellLink(
        UserPinnedTileManager *this,
        struct IShellLinkW *a2)
{
  return UserPinnedTileManager::_CreatePinnedItemImpl(this, 0LL, a2);
}
