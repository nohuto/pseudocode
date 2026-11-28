/*
 * XREFs of ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018551C
 * Callers:
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x180189098 (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18021FA64 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::ApplicationModel::Actions::CMainWindowActivationInfo *, GUID *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
           p.ptr_);
}
