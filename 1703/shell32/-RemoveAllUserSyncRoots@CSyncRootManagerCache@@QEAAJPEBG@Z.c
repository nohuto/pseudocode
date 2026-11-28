/*
 * XREFs of ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803891F0
 * Callers:
 *     ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803891C0 (-RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800251A8 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x180389884 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemoveAllUserSyncRoots(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  char *i; // rbp
  int v6; // eax
  int v7; // ecx
  HANDLE v8; // rcx
  unsigned __int16 v10[260]; // [rsp+30h] [rbp-258h] BYREF
  HANDLE hMutex; // [rsp+238h] [rbp-50h]
  char v12; // [rsp+240h] [rbp-48h]

  hMutex = 0LL;
  v12 = 0;
  v10[0] = 0;
  v4 = StringCchPrintfW(v10, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( v4 >= 0 )
    v4 = CBaseMutex::Lock((CBaseMutex *)v10, 0xFFFFFFFF);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      for ( i = 0LL; i < this[3].Ptr; ++i )
      {
        v6 = CStorageProviderRootsCache::RemoveUserSyncRoot(
               *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)i),
               a2);
        if ( (unsigned int)IsErrorNotFoundHResult(v6) )
          v7 = 0;
        if ( v4 >= 0 )
          v4 = v7;
      }
      if ( v4 >= 0 )
        HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v8 = hMutex;
  if ( hMutex )
  {
    if ( v12 )
    {
      ReleaseMutex(hMutex);
      v8 = hMutex;
      v12 = 0;
    }
    CloseHandle(v8);
  }
  return (unsigned int)v4;
}
