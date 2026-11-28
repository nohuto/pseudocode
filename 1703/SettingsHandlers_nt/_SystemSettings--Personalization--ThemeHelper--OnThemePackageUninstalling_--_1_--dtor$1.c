/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling_::_1_::dtor$1 @ 0x18019FE2F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
