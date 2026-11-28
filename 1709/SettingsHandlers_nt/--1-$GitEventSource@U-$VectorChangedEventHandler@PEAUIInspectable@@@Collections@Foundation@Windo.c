/*
 * XREFs of ??1?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x180049E58
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18000E0D0 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64____::_1_::dtor$0 @ 0x1800515CE (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Win.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::_Vector_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____::_1_::dtor$1 @ 0x1800552FE (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_Windows-_ea_1800552FE.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::_Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0____::_1_::dtor$1 @ 0x18005539E (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18005539E.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::_Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____::_1_::dtor$1 @ 0x18014F0AE (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18014F0AE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

volatile signed __int32 *__fastcall Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(result);
  }
  return result;
}
