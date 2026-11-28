/*
 * XREFs of ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F8C10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@5678@@Z @ 0x180058AD4 (--$Make@V-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E650 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18005E650.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801651D4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180165468 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::GetProperty(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  CInputMethodsData **v7; // rsi
  CInputMethodsData *v8; // rcx
  int CanCastTo; // ebx
  int v10; // r14d
  __int64 v11; // rcx
  const GUID *v12; // rcx
  struct IInspectable *v13; // r9
  const GUID *v14; // rdx
  CInputMethodsData *v16; // [rsp+50h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
    return (unsigned int)SystemSettings::DataModel::CActionSetting::GetProperty(
                           (SystemSettings::DataModel::CActionSetting *)this,
                           a2,
                           a3);
  v7 = (CInputMethodsData **)(this + 33);
  if ( !this[33] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(this + 33);
    *v7 = 0LL;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *> const &,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::permission>((__int64 *)&v16);
    v8 = v16;
    CanCastTo = -2147024882;
    v10 = (v16 != 0LL) - 1;
    if ( v16 )
    {
      CanCastTo = 0;
      v8 = 0LL;
      *v7 = v16;
    }
    if ( v8 )
      (*(void (__fastcall **)(CInputMethodsData *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v10 != -1 )
    {
      CanCastTo = CInputMethodsData::SetLanguage(v8, this[30]);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
      CanCastTo = CInputMethodsData::EnumerateSupportedInputMethods(v11, this + 26);
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  *a3 = 0LL;
  LOBYTE(v16) = 0;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v12, v12) )
  {
    *a3 = v13;
    ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->AddRef)(v13);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                  (__int64)v13,
                  v14);
    if ( CanCastTo >= 0 && !(_BYTE)v16 )
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->AddRef)(*a3);
  }
  return (unsigned int)CanCastTo;
}
