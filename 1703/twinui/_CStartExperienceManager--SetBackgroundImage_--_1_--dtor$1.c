/*
 * XREFs of _CStartExperienceManager::SetBackgroundImage_::_1_::dtor$1 @ 0x180260D44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartExperienceManager::SetBackgroundImage_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 14);
}
