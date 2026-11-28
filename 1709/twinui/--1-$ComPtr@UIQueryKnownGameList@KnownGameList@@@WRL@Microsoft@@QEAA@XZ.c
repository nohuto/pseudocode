/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180160820
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$0 @ 0x180112609 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> *this)
{
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(this);
}
