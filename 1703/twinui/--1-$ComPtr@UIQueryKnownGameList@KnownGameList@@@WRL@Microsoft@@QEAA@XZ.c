/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180189A18
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$0 @ 0x18013C1E6 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$0.c)
 *     _IsGameManager::_IsGameManager_::_1_::dtor$2 @ 0x1801F1577 (_IsGameManager--_IsGameManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> *this)
{
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(this);
}
