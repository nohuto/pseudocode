/*
 * XREFs of ?GetMany@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAW4NetworkMediaType@UX@Networking@5@PEAI@Z @ 0x18054B580
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180063D58 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5)
{
  _DWORD *v5; // r14
  DirectUI *v6; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  int v12; // edi
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int i; // ecx
  _QWORD v17[10]; // [rsp+28h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp+8h]
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v5 = a4;
  v6 = (DirectUI *)a3;
  v9 = 0;
  v10 = 0;
  v19 = 0;
  if ( a3 )
    memset_0(a4, 0, 4LL * a3);
  *a5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v17, (RTL_SRWLOCK *)(a1 + 72), &v19);
  if ( *(_DWORD *)(a1 + 48) )
    lpMem = operator new[](v6, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = *(_DWORD *)(a1 + 40);
  if ( a2 <= v11 )
  {
    v12 = v19;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      if ( (_DWORD)v6 )
      {
        v13 = a2;
        do
        {
          if ( v13 >= v11 )
            break;
          *v5 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v13);
          v12 = 0;
          ++v10;
          ++v13;
          ++v5;
        }
        while ( v10 < (unsigned int)v6 );
      }
    }
    else if ( (_DWORD)v6 )
    {
      v14 = a2;
      do
      {
        if ( v14 >= v11 )
          break;
        *v5 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v14);
        v12 = 0;
        ++v9;
        ++v14;
        ++v5;
      }
      while ( v9 < (unsigned int)v6 );
    }
  }
  if ( v17[0] )
  {
    if ( *(_DWORD *)v17[0] == 1 )
      --*(_DWORD *)(v17[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v17[0] + 8LL));
    v17[0] = 0LL;
  }
  if ( v12 >= 0 )
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        ++v9;
      }
    }
    *a5 = v9;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v12;
}
