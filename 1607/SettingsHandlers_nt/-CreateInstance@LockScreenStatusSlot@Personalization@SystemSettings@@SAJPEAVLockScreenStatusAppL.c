/*
 * XREFs of ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18018CA9C
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VLockScreenStatusSlot@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusSlot@Personalization@SystemSettings@@@12@XZ @ 0x18018C174 (--$Make@VLockScreenStatusSlot@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18018D0C4 (-InternalAddRef@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v5; // r14
  unsigned int v7; // edi
  __int64 v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (__int64 *)a5;
  v7 = 0;
  *(_QWORD *)a5 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusSlot>(&a5);
  v10 = a5;
  if ( a5 )
  {
    *(_DWORD *)(a5 + 216) = a2;
    if ( *(_QWORD *)(v10 + 224) != a4 )
    {
      a5 = a4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalAddRef(&a5);
      a5 = *(_QWORD *)(v10 + 224);
      *(_QWORD *)(v10 + 224) = a4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&a5);
    }
    *(_DWORD *)(v10 + 220) = -1;
    *(_QWORD *)(v10 + 232) = a1;
    *v5 = v10;
    a5 = 0LL;
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  return v7;
}
