/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180062ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800617F8 (-Initialize@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUIS.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  _DWORD *v3; // r12
  int v4; // edi
  __m128i *v6; // r14
  unsigned int v7; // r13d
  __int64 *v8; // rax
  int v10; // ebx
  __int64 v11; // r15
  __m128i *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // eax
  __m128i *v17; // rax
  __m128i *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // [rsp+30h] [rbp-40h]
  unsigned int v23; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  char v26[24]; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v27; // [rsp+C0h] [rbp+50h]
  int v28; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a3;
  v28 = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0LL;
  v23 = -2147483627;
  v7 = 0;
  v24 = 0LL;
  v22 = 0;
  v8 = a3;
  if ( a2 )
  {
    v6 = (__m128i *)malloc(16LL * a2);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v8 = v27;
    v7 = a2;
  }
  v11 = 0LL;
  if ( v7 )
  {
    v12 = v6;
    while ( 1 )
    {
      v13 = *v8;
      if ( v12 )
      {
        v12->m128i_i64[0] = 0LL;
        v12->m128i_i8[8] = 0;
      }
      v28 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::Initialize((__int64)v12, v13);
      v10 = v28;
      if ( v28 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
        ++v22;
      v11 = (unsigned int)(v11 + 1);
      v8 = v27 + 1;
      ++v12;
      ++v27;
      if ( (unsigned int)v11 >= v7 )
      {
        v4 = v22;
        goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    XWinRT::SerializingLockPolicy::Write((__int64)&v25, a1 + 104, &v28);
    v10 = v28;
    if ( v28 >= 0 )
    {
      v14 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v26,
              *(_DWORD *)(a1 + 152),
              (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v14);
      v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v3 = v24;
      v10 = v15;
      v28 = v15;
      if ( v15 >= 0 )
      {
        v16 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v11;
        v11 = v16;
        *(_DWORD *)(a1 + 76) = v7;
        *(_DWORD *)(a1 + 80) = v4;
        v17 = *(__m128i **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v6;
        v6 = v17;
        ++*(_DWORD *)(a1 + 120);
      }
    }
    if ( v25 )
    {
      if ( *(_DWORD *)v25 == 1 )
        *(_DWORD *)(v25 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v25 + 8));
      v25 = 0LL;
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v11 )
    {
      v18 = v6;
      do
      {
        v19 = v18->m128i_i64[0];
        if ( v18->m128i_i8[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v19);
        }
        else if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v18->m128i_i64[0] = 0LL;
        v18->m128i_i8[8] = 0;
        ++v18;
        --v11;
      }
      while ( v11 );
    }
    free(v6);
  }
  if ( v10 >= 0 )
  {
    if ( a1 )
      v20 = a1 + 16;
    else
      v20 = 0LL;
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            &v23,
            a1 + 128,
            v20,
            0LL,
            0);
    v28 = v10;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v10;
}
