/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x1802756EC
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$0 @ 0x1801FAA76 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(a1);
}
