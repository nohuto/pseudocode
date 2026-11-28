/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor$1 @ 0x180099276
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>(a2 + 48);
}
