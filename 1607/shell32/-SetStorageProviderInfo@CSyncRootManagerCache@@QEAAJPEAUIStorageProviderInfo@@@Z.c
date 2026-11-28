/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041B028
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041AFF0 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x18007FC30 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1801A0D0C (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@1K@Z @ 0x18041ACE0 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetStorageProviderInfo(RTL_SRWLOCK *this, struct IStorageProviderInfo *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  unsigned int v9; // r12d
  char IsSameIdentifier; // r14
  PVOID v11; // rdi
  const WCHAR ***Ptr; // rcx
  HLOCAL v13; // r14
  PVOID v14; // rdx
  _QWORD *v15; // rcx
  HANDLE v16; // rcx
  GUID v18; // [rsp+40h] [rbp-C0h] BYREF
  GUID v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  HLOCAL hMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v30; // [rsp+C0h] [rbp-40h] BYREF
  GUID v31; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v32[260]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hMutex; // [rsp+2E8h] [rbp+1E8h]
  char v34; // [rsp+2F0h] [rbp+1F0h]

  v20 = 0LL;
  v31 = GUID_NULL;
  v21 = 0LL;
  v30 = GUID_NULL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v4 = *(_QWORD *)a2;
  v21 = -1LL;
  v22 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v20);
  if ( v5 < 0 )
    goto LABEL_32;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v6 = *(_QWORD *)a2;
  v27 = -1LL;
  v28 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v6 + 64))(a2, &v26);
  if ( v5 < 0 )
    goto LABEL_32;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v7 = *(_QWORD *)a2;
  v24 = -1LL;
  v25 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 88))(a2, &v23);
  if ( v5 < 0 )
    goto LABEL_32;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL))(a2, &v31);
  if ( v5 < 0 )
    goto LABEL_32;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 128LL))(a2, &v30);
  if ( v5 < 0 )
    goto LABEL_32;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, HLOCAL *))(*(_QWORD *)a2 + 152LL))(a2, hMem);
  if ( v5 < 0 )
    goto LABEL_32;
  hMutex = 0LL;
  v34 = 0;
  v32[0] = 0;
  v5 = CGenericMutex::InitializeAndLock(v32);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v5 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v5 < 0 )
      goto LABEL_27;
    v9 = (unsigned int)hMem[0];
    IsSameIdentifier = 0;
    v11 = 0LL;
    do
    {
      if ( IsSameIdentifier || v11 >= this[3].Ptr )
        break;
      IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                           *((const WCHAR ***)this[2].Ptr + (_QWORD)v11),
                           v20);
      if ( IsSameIdentifier )
      {
        Ptr = (const WCHAR ***)this[2].Ptr;
        *(GUID *)hMem = v30;
        v18 = v31;
        v5 = CStorageProviderRootsCache::SetStorageProviderInfo(
               Ptr[(_QWORD)v11],
               (__int64)&v20,
               (__int64)&v26,
               (__int64)&v23,
               &v18,
               (HKEY)hMem,
               v9);
      }
      v11 = (char *)v11 + 1;
    }
    while ( v5 >= 0 );
    if ( v5 < 0 )
      goto LABEL_27;
    if ( !IsSameIdentifier )
    {
      v5 = CTLocalAllocPolicy::Alloc(v8, 64, 0x90uLL, hMem);
      if ( v5 < 0 )
        goto LABEL_27;
      v13 = hMem[0];
      v18 = v30;
      v19 = v31;
      v5 = CStorageProviderRootsCache::SetStorageProviderInfo(
             (const WCHAR **)hMem[0],
             (__int64)&v20,
             (__int64)&v26,
             (__int64)&v23,
             &v19,
             (HKEY)&v18,
             v9);
      if ( v5 >= 0 )
      {
        v14 = this[3].Ptr;
        v5 = 0;
        if ( v14 != this[5].Ptr
          || (v5 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                     (__int64)&this[2],
                     (unsigned __int64)v14 + 1),
              v5 >= 0) )
        {
          v15 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
          if ( v15 )
            *v15 = v13;
        }
        if ( v5 >= 0 )
          goto LABEL_26;
      }
      LocalFree(v13);
    }
    if ( v5 >= 0 )
LABEL_26:
      HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
LABEL_27:
    ReleaseSRWLockExclusive(this + 1);
  }
  v16 = hMutex;
  if ( hMutex )
  {
    if ( v34 )
    {
      ReleaseMutex(hMutex);
      v16 = hMutex;
      v34 = 0;
    }
    CloseHandle(v16);
  }
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v5;
}
