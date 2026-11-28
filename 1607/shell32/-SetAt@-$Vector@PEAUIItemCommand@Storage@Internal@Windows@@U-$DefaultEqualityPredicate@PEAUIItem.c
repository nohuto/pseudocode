/*
 * XREFs of ?SetAt@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIItemCommand@Storage@25@@Z @ 0x18049E340
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006358C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180063D3C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180063E1C (-RaiseEvent@-$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Coll.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$?0PEAUIItemCommand@Storage@Internal@Windows@@@?$AutoValue@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@@XWinRT@@QEAA@AEBQEAUIItemCommand@Storage@Internal@Windows@@PEAJ@Z @ 0x18049AE14 (--$-0PEAUIItemCommand@Storage@Internal@Windows@@@-$AutoValue@PEAUIItemCommand@Storage@Internal@W.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  char v10[4]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 Destination; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF

  v11 = 0;
  v14 = 0LL;
  v4 = a2;
  Destination = a3;
  XWinRT::AutoValue<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>>::AutoValue<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>>(
    &v13,
    &Destination,
    &v11);
  v5 = v11;
  if ( v11 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v15, a1 + 72, &v11);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v10);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 8 * v4), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          v6 = *(_QWORD *)(a1 + 56);
          v7 = v13;
          v13 = 0LL;
          *(_QWORD *)(v6 + 8 * v4) = v7;
          ++*(_DWORD *)(a1 + 88);
          v8 = Destination;
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
          v14 = v8;
        }
      }
    }
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1 )
        *(_DWORD *)(v15 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
  if ( v5 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Networking::UX::NetworkMediaType,0,0,0>::RaiseEvent();
  return (unsigned int)v5;
}
