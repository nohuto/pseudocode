/*
 * XREFs of std::_Func_impl__lambda_8593de376c38151f7862ac8dded9e1fa__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_long_unsigned_long_&___ptr64_::_Do_call @ 0x1800CDD60
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800C9C98 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 */

__int64 __fastcall std::_Func_impl__lambda_8593de376c38151f7862ac8dded9e1fa__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_long_unsigned_long_____ptr64_::_Do_call(
        struct Microsoft::Diagnostics::ScenarioStorageState **a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  return Microsoft::Diagnostics::ScenarioManager::ScenarioParseFailedCallback(
           (Microsoft::Diagnostics::ScenarioManager *)a1,
           *a2,
           *a3,
           a4,
           a1[2]);
}
