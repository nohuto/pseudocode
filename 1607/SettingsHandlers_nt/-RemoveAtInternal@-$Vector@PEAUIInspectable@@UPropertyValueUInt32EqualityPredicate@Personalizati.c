/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180189F80
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180189F60 (-RemoveAt@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@Syste.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180189F70 (-RemoveAtEnd@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@Sy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1800630D4 (-ResizeStorage@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r9
  __m128i *v10; // r10
  int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // r8
  __m128i v17; // [rsp+38h] [rbp-48h]
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE *v22; // [rsp+B0h] [rbp+30h] BYREF

  LODWORD(v22) = 0;
  v18 = -2147483627;
  v19 = 0LL;
  v6 = 0LL;
  v17.m128i_i8[8] = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v20, a1 + 104, &v22);
  v7 = (int)v22;
  if ( (int)v22 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 72) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      LODWORD(v22) = -2147483637;
    }
    if ( v7 >= 0 )
    {
      v22 = v21;
      v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v21,
             *(_DWORD *)(a1 + 152),
             (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v8);
      v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
      LODWORD(v22) = v7;
      if ( v7 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 88);
        v10 = (__m128i *)(v9 + 16LL * a2);
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v10, 8)) )
          --*(_DWORD *)(a1 + 80);
        v17 = *v10;
        v11 = *(_DWORD *)(a1 + 72);
        if ( a2 < v11 - 1
          && memmove_s(v10, 16LL * (v11 - a2 - 1), (const void *const)(v9 + 16LL * (a2 + 1)), 16LL * (v11 - a2 - 1)) )
        {
          v7 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          LODWORD(v22) = -2147418113;
        }
        if ( v7 >= 0 )
        {
          ++*(_DWORD *)(a1 + 120);
          --*(_DWORD *)(a1 + 72);
          v12 = *(_DWORD *)(a1 + 76);
          v13 = v12 / 3;
          if ( *(_DWORD *)(a1 + 72) < v12 / 3 )
          {
            v14 = v12 - v13;
            if ( v12 - 1 < v12 - v13 )
              v14 = v12 - 1;
            v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                   a1,
                   v14);
            LODWORD(v22) = v7;
          }
        }
        v6 = v17.m128i_i64[0];
      }
    }
  }
  if ( v20 )
  {
    if ( *(_DWORD *)v20 == 1 )
      *(_DWORD *)(v20 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 8));
    v20 = 0LL;
  }
  if ( v17.m128i_i8[8] )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    v15 = a1 + 16;
    if ( !a1 )
      v15 = 0LL;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           &v18,
           a1 + 128,
           v15,
           2LL,
           a2);
    LODWORD(v22) = v7;
  }
  if ( v19 )
    *v19 = 0;
  return (unsigned int)v7;
}
