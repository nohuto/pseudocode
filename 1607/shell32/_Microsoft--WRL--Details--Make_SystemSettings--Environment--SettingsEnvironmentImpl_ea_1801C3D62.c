/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::Environment::SettingsEnvironmentImpl__::_1_::dtor$2 @ 0x1801C3D62
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18012C820 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::Make_SystemSettings::Environment::SettingsEnvironmentImpl__::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 104),
    *(_QWORD *)(a2 + 96),
    a3,
    a4);
}
