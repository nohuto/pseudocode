/*
 * XREFs of ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x18038D108
 * Callers:
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803885A4 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038BA24 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038CC34 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800417D8 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180388664 (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
        CSyncRootManagerCache *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        wchar_t *a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  bool IsSameIdentifier; // al

  result = 1LL;
  v9 = 0LL;
  do
  {
    if ( v9 >= *((_QWORD *)this + 3) )
      break;
    IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                         *(CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v9),
                         a2);
    result = CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
               *(CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v9++),
               (const unsigned __int16 *)(a3 & -(__int64)IsSameIdentifier),
               a4);
  }
  while ( (_DWORD)result == 1 );
  return result;
}
