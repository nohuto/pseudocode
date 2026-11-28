/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180384780 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038AA24 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038ACD4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038AFA4 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038B184 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038B564 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038BA24 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C2A4 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038CC34 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     _CreateNamedMutex @ 0x18008F99C (_CreateNamedMutex.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CBaseMutex::Lock(LPCWSTR lpName, DWORD dwMilliseconds)
{
  __int64 result; // rax
  char v5; // di
  HANDLE NamedMutex; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD v9; // eax
  __int64 v10; // rcx

  result = 2147947423LL;
  if ( *lpName )
  {
    v5 = 1;
    result = 1LL;
    if ( !*((_QWORD *)lpName + 65) )
    {
      NamedMutex = OpenMutexW(0x100001u, 0, lpName);
      if ( !NamedMutex )
        NamedMutex = (HANDLE)CreateNamedMutex(v8, v7, lpName);
      *((_QWORD *)lpName + 65) = NamedMutex;
      if ( NamedMutex || (result = ResultFromKnownLastError(v8), (int)result >= 0) )
      {
        v9 = WaitForSingleObject(*((HANDLE *)lpName + 65), dwMilliseconds);
        if ( v9 == -1 || v9 == 258 )
          v5 = 0;
        *((_BYTE *)lpName + 528) = v5;
        if ( v5 )
          return 0LL;
        else
          return ResultFromKnownLastError(v10);
      }
    }
  }
  return result;
}
