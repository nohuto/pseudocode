/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1804614B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInspectable_Microsoft::WRL::WeakRef_&___ptr64_unsigned_short_const_____ptr64_enum_HostedActivationType__::_1_::dtor$0 @ 0x18045FA20 (_Microsoft--WRL--Details--MakeAndInitialize_CFileOpenPickerActivatedEventArgs_IInspectable_Micro.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileSavePickerActivatedEventArgs_IInspectable_Microsoft::WRL::WeakRef_&___ptr64_unsigned_short_const_____ptr64_HSTRING_______ptr64_enum_HostedActivationType__::_1_::dtor$0 @ 0x18045FBFA (_Microsoft--WRL--Details--MakeAndInitialize_CFileSavePickerActivatedEventArgs_IInspectable_Micro.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804697D0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1804697D0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs>::~ComPtr<CFileOpenPickerActivatedEventArgs>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}
