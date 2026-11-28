/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CB3A0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Windows::Foundation::IUriRuntimeClass_____ptr64_&___ptr64_HSTRING_______ptr64_PendingLaunchConfiguration_&___ptr64_CAutoHandle_void_____ptr64__Windows::System::ILauncherOptions_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1802C714C (_Microsoft--WRL--Details--MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Wind.c)
 *     __lambda_3db657fc9bb01e9bd159befc540be7c5_::operator()_::_1_::dtor$4 @ 0x1802CBE87 (__lambda_3db657fc9bb01e9bd159befc540be7c5_--operator()_--_1_--dtor$4.c)
 *     __lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator()_::_1_::dtor$4 @ 0x1802CC247 (__lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x1802D21C3 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
}
