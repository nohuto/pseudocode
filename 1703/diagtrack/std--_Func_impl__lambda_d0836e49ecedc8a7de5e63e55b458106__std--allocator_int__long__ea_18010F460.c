/*
 * XREFs of std::_Func_impl__lambda_d0836e49ecedc8a7de5e63e55b458106__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_long_unsigned_long_&___ptr64_::_Do_call @ 0x18010F460
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x18010E12C (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JA.c)
 */

__int64 __fastcall std::_Func_impl__lambda_d0836e49ecedc8a7de5e63e55b458106__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_long_unsigned_long_____ptr64_::_Do_call(
        struct Microsoft::Diagnostics::ScenarioStorageState **a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  return Microsoft::Diagnostics::CScenarioManager::ScenarioParseFailedCallback(
           (Microsoft::Diagnostics::CScenarioManager *)a1,
           *a2,
           *a3,
           a4,
           a1[2]);
}
