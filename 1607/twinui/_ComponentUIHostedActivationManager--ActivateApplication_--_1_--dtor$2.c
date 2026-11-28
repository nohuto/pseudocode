/*
 * XREFs of _ComponentUIHostedActivationManager::ActivateApplication_::_1_::dtor$2 @ 0x18046FF36
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::ActivateApplication_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
