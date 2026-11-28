/*
 * XREFs of _Microsoft::Diagnostics::CAgentManager::InitializeAgent_::_1_::dtor$1 @ 0x180100A5C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAgentManager::InitializeAgent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 88);
}
