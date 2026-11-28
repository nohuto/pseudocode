/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@12@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@$$QEAUpermission@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180186394 (--$Make@V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180188794 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801892A0 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180189980 (-InsertAtInternal@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizati.c)
 *     ?WriteSpecialColorToRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJK@Z @ 0x18018BDAC (-WriteSpecialColorToRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJK.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A4E28 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802D22D8 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2484 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rbx
  int v4; // edi
  struct IInspectable *v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int ColorChoicesSortedForUI; // eax
  int v9; // esi
  unsigned int *v10; // r14
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // esi
  unsigned int *v16; // r14
  __int64 v17; // r9
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v18; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v19; // rcx
  __int64 v20; // r9
  struct IInspectable *v22; // [rsp+28h] [rbp-E0h] BYREF
  int v23; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v24[4]; // [rsp+34h] [rbp-D4h] BYREF
  unsigned int v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v27[10]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v28[48]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v26[1] = -2LL;
  v26[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  v3 = 0LL;
  v26[0] = 0LL;
  v4 = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v22);
  v5 = v22;
  if ( v22 )
  {
    v3 = v22;
    v22 = 0LL;
    v26[0] = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 448LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v6);
    goto LABEL_42;
  }
  v23 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v23, v28);
  v4 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v7 = 457LL;
LABEL_39:
    v6 = (unsigned int)ColorChoicesSortedForUI;
    goto LABEL_40;
  }
  v9 = 0;
  if ( v23 > 0 )
  {
    v10 = v28;
    while ( 1 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v10, &v22);
      v4 = v11;
      if ( v11 < 0 )
        break;
      LOBYTE(v12) = 1;
      v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v3,
              0LL,
              v22,
              v12);
      v4 = v11;
      if ( v11 < 0 )
      {
        v13 = 465LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ++v9;
      ++v10;
      if ( v9 >= v23 )
        goto LABEL_17;
    }
    v13 = 464LL;
    goto LABEL_16;
  }
LABEL_17:
  v23 = 8;
  ColorChoicesSortedForUI = OEMAccentColors::GetColorChoices(&v23, v27);
  v4 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v7 = 471LL;
    goto LABEL_39;
  }
  v15 = 0;
  if ( v23 > 0 )
  {
    v16 = v27;
    while ( 1 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v16, &v22);
      v4 = v11;
      if ( v11 < 0 )
        break;
      LOBYTE(v17) = 1;
      v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v3,
              0LL,
              v22,
              v17);
      v4 = v11;
      if ( v11 < 0 )
      {
        v13 = 478LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ++v15;
      ++v16;
      if ( v15 >= v23 )
        goto LABEL_27;
    }
    v13 = 477LL;
    goto LABEL_16;
  }
LABEL_27:
  ColorChoicesSortedForUI = SystemSettings::Personalization::ColorSingleton::GetColor(v14, 3LL, v24);
  v4 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v7 = 489LL;
    goto LABEL_39;
  }
  v25[0] = v24[1] | (v24[3] << 16) | (v24[2] << 8);
  if ( (unsigned int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(v18, v25[0]) == -1 )
  {
    SystemSettings::Personalization::ColorSetting_SuggestedColors::WriteSpecialColorToRegistry(v19, v25[0]);
  }
  else if ( SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v19, v25) < 0 )
  {
    goto LABEL_37;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v11 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v25[0], &v22);
  v4 = v11;
  if ( v11 >= 0 )
  {
    LOBYTE(v20) = 1;
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v3,
            0LL,
            v22,
            v20);
    v4 = v11;
    if ( v11 < 0 )
    {
      v13 = 513LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_37:
    ColorChoicesSortedForUI = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
                                (__int64)v26,
                                a2);
    v4 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      v4 = 0;
      goto LABEL_42;
    }
    v7 = 516LL;
    goto LABEL_39;
  }
  v13 = 512LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  return (unsigned int)v4;
}
