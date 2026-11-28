/*
 * XREFs of _ShellExperienceAppidRegistration::Initialize_::_1_::dtor$0 @ 0x180140CFA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceAppidRegistration::Initialize_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
