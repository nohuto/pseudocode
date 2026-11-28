/*
 * XREFs of ?GetMany@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180263F30
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006A140 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1800C02F0 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ??$Construct@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAU234@@Z @ 0x18025FD80 (--$Construct@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIApp.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _DWORD *a5)
{
  size_t v5; // rsi
  __int64 v6; // rbx
  __int64 *v7; // r14
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // edi
  __int64 v13; // rax
  unsigned int i; // ecx
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]
  int v18; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  v6 = 0LL;
  v7 = a4;
  v18 = 0;
  v10 = 0;
  v11 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v17 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v16, (RTL_SRWLOCK *)(a1 + 72), &v18);
  if ( !*(_DWORD *)(a1 + 48) || (v17 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v12 = v18;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 40);
    if ( a2 > v11 )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        if ( (_DWORD)v5 )
        {
          do
          {
            if ( v10 + a2 >= v11 )
              break;
            v12 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IAppInfo>(
                    &v7[v10],
                    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (v10 + a2)));
            if ( v12 < 0 )
              break;
            ++v10;
          }
          while ( v10 < (unsigned int)v5 );
        }
      }
      else if ( (_DWORD)v5 )
      {
        do
        {
          v13 = (unsigned int)v6 + a2;
          if ( (unsigned int)v13 >= v11 )
            break;
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IAppInfo>(
                  &v7[v6],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v13));
          if ( v12 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
    }
  }
  if ( v16[0] )
  {
    if ( *(_DWORD *)v16[0] == 1 )
      --*(_DWORD *)(v16[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v16[0] + 8LL));
    v16[0] = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v7++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *a5 = v6;
  }
  operator delete(v17);
  return (unsigned int)v12;
}
