/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180300F34
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::ProxyModalWindow_HWND_______ptr64_&___ptr64_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1802FF259 (_Microsoft--WRL--Details--MakeAndInitialize_ShellExperienceHelpers--Internal--ProxyModalWindow_S.c)
 *     __lambda_a72e40c3b62a9566694cdca9c19318e7_::operator()_::_1_::dtor$0 @ 0x180301BEC (__lambda_a72e40c3b62a9566694cdca9c19318e7_--operator()_--_1_--dtor$0.c)
 *     _CWRLImpWndProc_ShellExperienceHelpers::Internal::ProxyModalWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x18030D82C (_CWRLImpWndProc_ShellExperienceHelpers--Internal--ProxyModalWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> *this)
{
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(this);
}
