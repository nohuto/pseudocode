/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015B030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x18015ADF8 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x18015B39C (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?WriteSpecialColorToRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJK@Z @ 0x18015CBD0 (-WriteSpecialColorToRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJK.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180179148 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18026604C (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802660F4 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  int ColorChoices; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // esi
  unsigned int *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned int *v17; // r14
  int Color; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v19; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v20; // rcx
  int v21; // eax
  struct IInspectable *v23; // [rsp+28h] [rbp-E0h] BYREF
  int v24; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-D4h] BYREF
  _BYTE v26[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v28[10]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v29[48]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v27[1] = -2LL;
  v27[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v27);
  v27[0] = 0LL;
  v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3
    || (v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v3),
        (v5 = v4) == 0) )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 376LL;
    goto LABEL_38;
  }
  v27[0] = v4;
  v24 = 48;
  ColorChoices = AccentColors::GetColorChoices(&v24, v29);
  v7 = ColorChoices;
  if ( ColorChoices < 0 )
  {
    v8 = (unsigned int)ColorChoices;
    v9 = 381LL;
LABEL_38:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
      (const char *)v8);
    goto LABEL_39;
  }
  v10 = 0;
  if ( v24 > 0 )
  {
    v11 = v29;
    while ( 1 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v12 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v11, &v23);
      v7 = v12;
      if ( v12 < 0 )
        break;
      v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v5,
              0,
              (__int64)v23,
              1);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 388LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ++v10;
      ++v11;
      if ( v10 >= v24 )
        goto LABEL_14;
    }
    v13 = 387LL;
    goto LABEL_13;
  }
LABEL_14:
  v24 = 8;
  v14 = OEMAccentColors::GetColorChoices(&v24, v28);
  v7 = v14;
  if ( v14 < 0 )
  {
    v8 = (unsigned int)v14;
    v9 = 394LL;
    goto LABEL_38;
  }
  v16 = 0;
  if ( v24 > 0 )
  {
    v17 = v28;
    while ( 1 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v12 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v17, &v23);
      v7 = v12;
      if ( v12 < 0 )
        break;
      v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v5,
              0,
              (__int64)v23,
              1);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 401LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ++v16;
      ++v17;
      if ( v16 >= v24 )
        goto LABEL_24;
    }
    v13 = 400LL;
    goto LABEL_13;
  }
LABEL_24:
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v15, 3LL, v26);
  v7 = Color;
  if ( Color < 0 )
  {
    v8 = (unsigned int)Color;
    v9 = 412LL;
    goto LABEL_38;
  }
  v25 = v26[1] | (v26[3] << 16) | (v26[2] << 8);
  if ( (unsigned int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(v19, v25) == -1 )
  {
    SystemSettings::Personalization::ColorSetting_SuggestedColors::WriteSpecialColorToRegistry(v20, v25);
  }
  else if ( SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v20, &v25) < 0 )
  {
    goto LABEL_34;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v12 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v25, &v23);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 435LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    goto LABEL_39;
  }
  v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
          v5,
          0,
          (__int64)v23,
          1);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 436LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_34:
  v21 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
          v5,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v7 = v21;
  if ( v21 < 0 )
  {
    v8 = (unsigned int)v21;
    v9 = 439LL;
    goto LABEL_38;
  }
  v7 = 0;
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v27);
  return v7;
}
