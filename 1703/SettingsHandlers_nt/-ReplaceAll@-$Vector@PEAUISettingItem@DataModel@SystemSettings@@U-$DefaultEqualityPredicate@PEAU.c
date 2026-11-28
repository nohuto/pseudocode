/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18006AB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180057E14 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18005AE98 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18005CB40 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x18006A04C (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18006A4C0 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18006D5A8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18006FDEC (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  _DWORD *v5; // r12
  __m128i *v6; // rsi
  unsigned int v7; // edi
  int v8; // r13d
  int v9; // ebx
  __int64 v10; // r14
  __m128i *v11; // r13
  __int64 v12; // rax
  unsigned int v13; // eax
  __m128i *v14; // rax
  __m128i *v15; // rdi
  __int64 v16; // rcx
  int v18; // [rsp+30h] [rbp-40h]
  int v19; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  char v22[16]; // [rsp+60h] [rbp-10h] BYREF
  int v24; // [rsp+C8h] [rbp+58h] BYREF

  v24 = 0;
  v19 = -2147483627;
  v5 = 0LL;
  v20 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v18 = 0;
  if ( a2 )
  {
    v6 = (__m128i *)malloc(16LL * a2);
    if ( !v6 )
    {
      v9 = -2147024882;
      v24 = -2147024882;
      goto LABEL_31;
    }
    v7 = a2;
  }
  v10 = 0LL;
  if ( v7 )
  {
    v11 = v6;
    while ( 1 )
    {
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>((__int64)v6[(unsigned int)v10].m128i_i64);
      v24 = v9;
      if ( v9 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
        ++v18;
      v10 = (unsigned int)(v10 + 1);
      a3 += 8LL;
      ++v11;
      if ( (unsigned int)v10 >= v7 )
      {
        v8 = v18;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v21, a1 + 104, &v24);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v12 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v22,
              *(_DWORD *)(a1 + 152),
              (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v12);
      v9 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v24 = v9;
      v5 = v20;
      if ( v9 >= 0 )
      {
        v13 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v10;
        v10 = v13;
        *(_DWORD *)(a1 + 76) = v7;
        *(_DWORD *)(a1 + 80) = v8;
        v14 = *(__m128i **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v6;
        v6 = v14;
        ++*(_DWORD *)(a1 + 120);
      }
    }
    if ( v21 )
    {
      if ( *(_DWORD *)v21 == 1 )
        *(_DWORD *)(v21 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v21 + 8));
      v21 = 0LL;
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = v6;
      do
      {
        v16 = v15->m128i_i64[0];
        if ( v15->m128i_i8[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v16);
        }
        else if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v15->m128i_i8[8] = 0;
        v15->m128i_i64[0] = 0LL;
        ++v15;
        --v10;
      }
      while ( v10 );
    }
    free(v6);
  }
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           (RTL_SRWLOCK *)(a1 + 128),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v24 = v9;
  }
LABEL_31:
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v9;
}
