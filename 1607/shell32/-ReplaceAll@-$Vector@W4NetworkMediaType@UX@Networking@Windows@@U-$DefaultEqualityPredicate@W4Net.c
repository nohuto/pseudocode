/*
 * XREFs of ?ReplaceAll@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@5@@Z @ 0x18054C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006358C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180063D3C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180063E1C (-RaiseEvent@-$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Coll.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  _DWORD *v6; // rdi
  unsigned int v7; // ebp
  int v8; // ebx
  unsigned int v9; // r15d
  _DWORD *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  _DWORD *v13; // rax
  char v15[4]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+34h] [rbp-44h] BYREF
  _QWORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  v17[2] = -2LL;
  v16 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    v6 = malloc(4LL * a2);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v7 = a2;
  }
  v9 = 0;
  if ( v7 )
  {
    v16 = 0;
    v10 = v6;
    v11 = a3 - (_QWORD)v6;
    v9 = v7;
    v12 = v7;
    do
    {
      *v10 = *(_DWORD *)((char *)v10 + v11);
      ++v10;
      --v12;
    }
    while ( v12 );
  }
  XWinRT::SerializingLockPolicy::Write((__int64)v17, a1 + 72, &v16);
  v8 = v16;
  if ( v16 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v15);
    v8 = 0;
    *(_DWORD *)(a1 + 40) = v9;
    *(_DWORD *)(a1 + 44) = v7;
    *(_DWORD *)(a1 + 48) = 0;
    v13 = *(_DWORD **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v6;
    v6 = v13;
    ++*(_DWORD *)(a1 + 88);
  }
  if ( v17[0] )
  {
    if ( *(_DWORD *)v17[0] == 1 )
      *(_DWORD *)(v17[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v17[0] + 8LL));
    v17[0] = 0LL;
  }
  if ( v6 )
    free(v6);
  if ( v8 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Networking::UX::NetworkMediaType,0,0,0>::RaiseEvent();
  return (unsigned int)v8;
}
