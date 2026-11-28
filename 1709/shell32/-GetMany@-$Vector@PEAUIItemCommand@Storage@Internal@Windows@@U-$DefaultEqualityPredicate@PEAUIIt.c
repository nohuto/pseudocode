/*
 * XREFs of ?GetMany@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x1804111C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18032E0BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIItemCommand@Storage@Internal@Windows@@PEAU2345@@Z @ 0x18040F3E8 (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAU.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // r12d
  DirectUI *v8; // rsi
  __int64 *v9; // r14
  int v12; // ebx
  __int64 v13; // rax
  unsigned int i; // ecx
  int v16; // [rsp+20h] [rbp-78h] BYREF
  void *lpMem; // [rsp+28h] [rbp-70h]
  _DWORD *v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h] BYREF

  v5 = 0LL;
  v16 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = (DirectUI *)a3;
  v18 = a5;
  v9 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)&v19, (RTL_SRWLOCK *)(a1 + 72), &v16);
  if ( !*(_DWORD *)(a1 + 48) || (lpMem = operator new(v8, (const struct std::nothrow_t *)&TLV::nothrow)) != 0LL )
  {
    v12 = v16;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 40);
    if ( a2 > v7 )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        if ( (_DWORD)v8 )
        {
          do
          {
            if ( (unsigned int)v6 + a2 >= v7 )
              break;
            v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                    &v9[v6],
                    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * ((unsigned int)v6 + a2)));
            if ( v12 < 0 )
              break;
            v6 = (unsigned int)(v6 + 1);
          }
          while ( (unsigned int)v6 < (unsigned int)v8 );
        }
      }
      else if ( (_DWORD)v8 )
      {
        do
        {
          v13 = (unsigned int)v5 + a2;
          if ( (unsigned int)v13 >= v7 )
            break;
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                  &v9[v5],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v13));
          if ( v12 < 0 )
            break;
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < (unsigned int)v8 );
      }
    }
  }
  if ( v19 )
  {
    if ( *(_DWORD *)v19 == 1 )
      --*(_DWORD *)(v19 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v19 + 8));
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v5 )
    {
      do
      {
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v9++);
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    if ( (_DWORD)v6 )
    {
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        if ( i + a2 >= v7 )
          break;
        v12 = 0;
        LODWORD(v5) = v5 + 1;
      }
    }
    *v18 = v5;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v12;
}
