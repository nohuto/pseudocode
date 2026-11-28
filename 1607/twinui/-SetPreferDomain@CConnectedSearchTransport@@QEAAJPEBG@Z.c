/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18031F880
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180312F80 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  int v7; // ebx
  __int64 v8; // rcx
  const wchar_t **v9; // rbx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rsi
  _BYTE *v14; // rbx
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  RTL_SRWLOCK *v20; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v21; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v17,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v7 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 4);
    if ( v18 == *(_QWORD *)(v8 + 8)
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)v8,
           (const WCHAR *)(v17 + 2 * (v18 - *(_QWORD *)(v8 + 8))),
           -1) != 2 )
    {
      v7 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 104, (__int64)&v20);
    v9 = (const wchar_t **)((char *)this + 112);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 112,
            (__int64)a2,
            0xFFFFFFFFFFFFFFFFuLL,
            v10);
    v13 = 8LL;
    v4 = v11;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_zq(v12, &ConnectedSearch_DomainUpdated, *v9, v11);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
    v14 = &unk_18077B050;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(v14 - 8), (__int64)&v21);
      *v14 = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(v14 + 8), (__int64)&v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)(v14 + 112),
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL,
        v15);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      v14 += 200;
      --v13;
    }
    while ( v13 );
  }
  return v4;
}
