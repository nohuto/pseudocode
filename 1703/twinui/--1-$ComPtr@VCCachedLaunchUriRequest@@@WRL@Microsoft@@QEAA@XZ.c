/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C3B10
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Windows::Foundation::IUriRuntimeClass_____ptr64_&___ptr64_HSTRING_______ptr64_PendingLaunchConfiguration_&___ptr64_CAutoHandle_void_____ptr64__Windows::System::ILauncherOptions_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801BF74A (_Microsoft--WRL--Details--MakeAndInitialize_CCachedLaunchUriRequest_CCachedLaunchUriRequest_Wind.c)
 *     __lambda_122af858cc2621823f08b8bdcc255416_::operator()_::_1_::dtor$4 @ 0x1801C44FC (__lambda_122af858cc2621823f08b8bdcc255416_--operator()_--_1_--dtor$4.c)
 *     __lambda_1cee751240d47cf64d575ab2c44c9828_::operator()_::_1_::dtor$4 @ 0x1801C48D6 (__lambda_1cee751240d47cf64d575ab2c44c9828_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x1801CAE1C (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *this)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(this);
}
