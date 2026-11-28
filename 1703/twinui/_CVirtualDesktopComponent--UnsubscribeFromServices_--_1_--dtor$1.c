/*
 * XREFs of _CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18047D5F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(a2 + 12);
}
