/*
 * XREFs of ?SetAt@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIW4NetworkMediaType@UX@Networking@5@@Z @ 0x18054C330
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006358C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180063D3C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180063E1C (-RaiseEvent@-$VectorOptions@W4NetworkMediaType@UX@Networking@Windows@@$0A@$0A@$0A@@Internal@Coll.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::SetAt(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  _QWORD v8[6]; // [rsp+38h] [rbp-30h] BYREF
  int Destination; // [rsp+80h] [rbp+18h] BYREF

  v4 = a2;
  Destination = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)v8, a1 + 72, &Destination);
  v6 = Destination;
  if ( Destination >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&Destination);
      v6 = 0;
      if ( memmove_s(&Destination, 4uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 4 * v4), 4uLL) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4 * v4) = a3;
        ++*(_DWORD *)(a1 + 88);
      }
    }
  }
  if ( v8[0] )
  {
    if ( *(_DWORD *)v8[0] == 1 )
      *(_DWORD *)(v8[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v8[0] + 8LL));
    v8[0] = 0LL;
  }
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Networking::UX::NetworkMediaType,0,0,0>::RaiseEvent();
  return (unsigned int)v6;
}
