/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIApplicationIdentityInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18026EFD0
 * Callers:
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$3 @ 0x1801EF9BB (_CApplicationManager--CApplicationManager_--_1_--dtor$3.c)
 *     _CWin32ApplicationView::_scalar_deleting_destructor__::_1_::dtor$7 @ 0x1801F1B21 (_CWin32ApplicationView--_scalar_deleting_destructor__--_1_--dtor$7.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$3 @ 0x18028D094 (_CApplicationManager--_CApplicationManager_--_1_--dtor$3.c)
 *     _ApplicationIdentityInfo::ApplicationIdentityInfo_::_1_::dtor$6 @ 0x1802FB96F (_ApplicationIdentityInfo--ApplicationIdentityInfo_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IApplicationIdentityInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IApplicationIdentityInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
