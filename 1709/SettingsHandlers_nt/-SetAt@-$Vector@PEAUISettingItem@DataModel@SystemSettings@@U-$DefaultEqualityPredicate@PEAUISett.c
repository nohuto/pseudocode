/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800648F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x18004FC30 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180053AF0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055B8C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800631C8 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18006353C (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180069828 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rsi
  __int128 v11; // [rsp+40h] [rbp-41h] BYREF
  __int128 v12; // [rsp+58h] [rbp-29h]
  int v13; // [rsp+68h] [rbp-19h] BYREF
  _DWORD *v14; // [rsp+70h] [rbp-11h]
  __int128 Destination; // [rsp+78h] [rbp-9h] BYREF
  __int64 v16; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v17[64]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+77h] BYREF
  int v19; // [rsp+100h] [rbp+7Fh] BYREF

  v18 = a3;
  v3 = a2;
  v19 = 0;
  v13 = -2147483627;
  v14 = 0LL;
  v5 = 0LL;
  *(_QWORD *)&v12 = 0LL;
  BYTE8(v12) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)&v11,
    &v18,
    &v19);
  v6 = v19;
  if ( v19 < 0 )
  {
    v9 = v11;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(&v16, a1 + 128, &v19);
    v6 = v19;
    if ( v19 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 96) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v19 = -2147483637;
    }
    if ( v6 < 0 )
      goto LABEL_14;
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v17,
           *(_DWORD *)(a1 + 176),
           (_DWORD *)(a1 + 180));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v13, v7);
    v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v13);
    v19 = v6;
    if ( v6 < 0 )
      goto LABEL_14;
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    v8 = 16 * v3;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 112)), 0x10uLL) )
    {
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v19 = -2147418113;
    }
    if ( v6 < 0 )
    {
LABEL_14:
      v9 = v11;
    }
    else
    {
      *(_OWORD *)(v8 + *(_QWORD *)(a1 + 112)) = v11;
      v9 = 0LL;
      BYTE8(v11) = 0;
      ++*(_DWORD *)(a1 + 144);
      v12 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + *(_QWORD *)(a1 + 112)), 8)) )
        ++*(_DWORD *)(a1 + 104);
      v5 = v12;
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 104);
    }
    if ( v16 )
    {
      if ( *(_DWORD *)v16 == 1 )
        *(_DWORD *)(v16 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v16 + 8));
      v16 = 0LL;
    }
  }
  if ( BYTE8(v11) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  BYTE8(v11) = 0;
  *(_QWORD *)&v11 = 0LL;
  if ( BYTE8(v12) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v12) = 0;
  *(_QWORD *)&v12 = 0LL;
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v13,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v3);
    v19 = v6;
  }
  if ( v14 )
    *v14 = 0;
  return (unsigned int)v6;
}
