/*
 * XREFs of _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$8 @ 0x1801C38FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 64) + 3744LL),
    a2,
    a3,
    a4);
}
