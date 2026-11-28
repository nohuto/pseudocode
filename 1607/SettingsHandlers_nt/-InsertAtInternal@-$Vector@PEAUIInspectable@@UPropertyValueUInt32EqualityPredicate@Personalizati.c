/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180189980
 * Callers:
 *     ?Append@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@@Z @ 0x180187CB0 (-Append@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemS.c)
 *     ?GetPossibleValues@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188DB0 (-GetPossibleValues@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAPEAU.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188EE0 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?InsertAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIInspectable@@@Z @ 0x180189970 (-InsertAt@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@Syste.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAUIInspectable@@@?$AutoValue@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIInspectable@@PEAJ@Z @ 0x1800542DC (--$-0PEAUIInspectable@@@-$AutoValue@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@U-$DefaultL.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180054CA0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180055D4C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005C6AC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x18005D15C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1800630D4 (-ResizeStorage@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18022D76C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // r8
  _QWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+30h] BYREF

  v20 = a3;
  v14[1] = -2LL;
  LODWORD(v14[0]) = 0;
  v16 = -2147483627;
  v17 = 0LL;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
    (__int64)&v15,
    &v20,
    (int *)v14);
  v7 = v14[0];
  if ( SLODWORD(v14[0]) >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v18, a1 + 104, v14);
    v7 = v14[0];
    if ( SLODWORD(v14[0]) >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 72);
      if ( a2 <= *(_DWORD *)(a1 + 72) )
      {
        if ( *(_DWORD *)(a1 + 72) >= 0x7FFFFFFFu )
          v7 = -2147024882;
        LODWORD(v14[0]) = v7;
        if ( v7 >= 0 )
        {
          v14[0] = v19;
          v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v19,
                 *(_DWORD *)(a1 + 152),
                 (_DWORD *)(a1 + 156));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v16, v8);
          v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v16);
          LODWORD(v14[0]) = v7;
          if ( v7 >= 0 )
          {
            v9 = *(_DWORD *)(a1 + 76);
            if ( *(_DWORD *)(a1 + 72) + 1 > v9 )
            {
              v10 = v9 + (v9 >> 1);
              if ( v9 + 1 > v10 )
                v10 = v9 + 1;
              v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                     a1,
                     v10);
              LODWORD(v14[0]) = v7;
            }
            if ( v7 >= 0 )
            {
              v11 = *(_DWORD *)(a1 + 72);
              if ( a2 < v11
                && memmove_s(
                     (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (a2 + 1)),
                     16LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * a2),
                     16LL * (v11 - a2)) )
              {
                v7 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                LODWORD(v14[0]) = -2147418113;
              }
              if ( v7 >= 0 )
              {
                *(_OWORD *)(*(_QWORD *)(a1 + 88) + 16LL * a2) = v15;
                *(_QWORD *)&v15 = 0LL;
                BYTE8(v15) = 0;
                ++*(_DWORD *)(a1 + 72);
                ++*(_DWORD *)(a1 + 120);
                if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * a2), 8)) )
                  ++*(_DWORD *)(a1 + 80);
              }
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        LODWORD(v14[0]) = -2147483637;
      }
    }
    if ( v18 )
    {
      if ( *(_DWORD *)v18 == 1 )
        *(_DWORD *)(v18 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v18 + 8));
      v18 = 0LL;
    }
    if ( v7 >= 0 )
    {
      if ( a1 )
        v12 = a1 + 16;
      else
        v12 = 0LL;
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             &v16,
             a1 + 128,
             v12,
             1LL,
             a2);
      LODWORD(v14[0]) = v7;
    }
  }
  if ( BYTE8(v15) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v15);
  }
  else if ( (_QWORD)v15 )
  {
    (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
  }
  BYTE8(v15) = 0;
  *(_QWORD *)&v15 = 0LL;
  if ( v17 )
    *v17 = 0;
  return (unsigned int)v7;
}
