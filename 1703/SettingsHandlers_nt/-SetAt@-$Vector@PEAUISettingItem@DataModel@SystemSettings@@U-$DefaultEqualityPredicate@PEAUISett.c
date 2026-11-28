/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18006B570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x1800577E0 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18005AE98 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18005CB40 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x18006A04C (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18006A4C0 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006D5A8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18006FDEC (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // r14
  __int128 v10; // [rsp+48h] [rbp-29h]
  __int128 v11; // [rsp+58h] [rbp-19h] BYREF
  int v12; // [rsp+68h] [rbp-9h] BYREF
  _DWORD *v13; // [rsp+70h] [rbp-1h]
  __int128 Destination; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v16[16]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+77h] BYREF
  _BYTE *v18; // [rsp+F0h] [rbp+7Fh] BYREF

  v17 = a3;
  v3 = a2;
  LODWORD(v18) = 0;
  v12 = -2147483627;
  v13 = 0LL;
  v5 = 0LL;
  BYTE8(v10) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)&v11,
    &v17,
    (int *)&v18);
  v6 = (int)v18;
  if ( (int)v18 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v15, a1 + 104, &v18);
    v6 = (int)v18;
    if ( (int)v18 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        LODWORD(v18) = -2147483637;
      }
      if ( v6 >= 0 )
      {
        v18 = v16;
        v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
               (__int64)v16,
               *(_DWORD *)(a1 + 152),
               (_DWORD *)(a1 + 156));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v12, v7);
        v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v12);
        LODWORD(v18) = v6;
        if ( v6 >= 0 )
        {
          *(_QWORD *)&Destination = 0LL;
          BYTE8(Destination) = 0;
          v8 = 16 * v3;
          if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 88)), 0x10uLL) )
          {
            v6 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            LODWORD(v18) = -2147418113;
          }
          if ( v6 >= 0 )
          {
            *(_OWORD *)(v8 + *(_QWORD *)(a1 + 88)) = v11;
            *(_QWORD *)&v11 = 0LL;
            BYTE8(v11) = 0;
            ++*(_DWORD *)(a1 + 120);
            v10 = Destination;
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + *(_QWORD *)(a1 + 88)), 8)) )
              ++*(_DWORD *)(a1 + 80);
            v5 = v10;
            if ( BYTE8(Destination) )
              --*(_DWORD *)(a1 + 80);
          }
        }
      }
    }
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1 )
        *(_DWORD *)(v15 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
      v15 = 0LL;
    }
  }
  if ( BYTE8(v11) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v11);
  }
  else if ( (_QWORD)v11 )
  {
    (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
  }
  BYTE8(v11) = 0;
  *(_QWORD *)&v11 = 0LL;
  if ( BYTE8(v10) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v12,
           (RTL_SRWLOCK *)(a1 + 128),
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v3);
    LODWORD(v18) = v6;
  }
  if ( v13 )
    *v13 = 0;
  return (unsigned int)v6;
}
