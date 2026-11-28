/*
 * XREFs of _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$0 @ 0x180471211
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 168));
}
