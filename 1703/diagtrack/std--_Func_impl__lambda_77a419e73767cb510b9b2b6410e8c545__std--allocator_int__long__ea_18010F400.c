/*
 * XREFs of std::_Func_impl__lambda_77a419e73767cb510b9b2b6410e8c545__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_::_Do_call @ 0x18010F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl__lambda_77a419e73767cb510b9b2b6410e8c545__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_::_Do_call(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2)
{
  return Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback(
           *(Microsoft::Diagnostics::CScenarioManager **)(a1 + 8),
           *a2,
           *(struct Microsoft::Diagnostics::ScenarioStorageState **)(a1 + 16),
           *(_BYTE *)(a1 + 24));
}
