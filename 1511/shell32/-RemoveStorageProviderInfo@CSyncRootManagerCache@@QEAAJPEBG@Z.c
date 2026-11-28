/*
 * XREFs of ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F69A8
 * Callers:
 *     ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F6970 (-RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800B36BC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x1800B395C (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803F6090 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemoveStorageProviderInfo(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  char *Ptr; // r8
  HANDLE v9; // rcx
  HKEY hKey; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 v12[260]; // [rsp+40h] [rbp-258h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp-50h]
  char v14; // [rsp+250h] [rbp-48h]

  hMutex = 0LL;
  v14 = 0;
  v12[0] = 0;
  v4 = CGenericMutex::InitializeAndLock(v12);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      if ( this[3].Ptr )
      {
        while ( !CStorageProviderRootsCache::IsSameIdentifier(*((const WCHAR ***)this[2].Ptr + v5), a2) )
        {
          if ( (PVOID)++v5 >= this[3].Ptr )
            goto LABEL_17;
        }
        v6 = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
               0,
               0x20119u,
               &hKey);
        v4 = v6;
        if ( v6 > 0 )
          v4 = (unsigned __int16)v6 | 0x80070000;
        if ( v4 >= 0 )
        {
          v7 = RegDeleteTreeW(hKey, a2);
          v4 = v7;
          if ( v7 > 0 )
            v4 = (unsigned __int16)v7 | 0x80070000;
          SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          RegCloseKey(hKey);
        }
        Ptr = (char *)this[3].Ptr;
        if ( v5 < (unsigned __int64)Ptr )
        {
          if ( (char *)v5 != Ptr - 1 )
            memmove((char *)this[2].Ptr + 8 * v5, (char *)this[2].Ptr + 8 * v5 + 8, 8LL * (_QWORD)&Ptr[-v5] - 8);
          --this[3].Ptr;
          HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        }
      }
    }
LABEL_17:
    ReleaseSRWLockExclusive(this + 1);
  }
  v9 = hMutex;
  if ( hMutex )
  {
    if ( v14 )
    {
      ReleaseMutex(hMutex);
      v9 = hMutex;
      v14 = 0;
    }
    CloseHandle(v9);
  }
  return (unsigned int)v4;
}
