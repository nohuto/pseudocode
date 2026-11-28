/*
 * XREFs of _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$3 @ 0x18038A488
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((Windows::Internal::ShellHelpers::PropertySetHelper *)(*(_QWORD *)(a2 + 64) + 200LL));
}
