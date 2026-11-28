/*
 * XREFs of std::_Func_impl__lambda_c3d1ecdd469e52b0dc7e3b23cac3c7e2__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_Microsoft::Diagnostics::ScenarioParsingState_&___ptr64_::_Do_call @ 0x1800CDDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 */

__int64 __fastcall std::_Func_impl__lambda_c3d1ecdd469e52b0dc7e3b23cac3c7e2__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_Microsoft::Diagnostics::ScenarioParsingState_____ptr64_::_Do_call(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  return Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback(
           *(Microsoft::Diagnostics::ScenarioManager **)(a1 + 8),
           *a2,
           a3,
           *(struct Microsoft::Diagnostics::ScenarioStorageState **)(a1 + 16),
           *(_BYTE *)(a1 + 24));
}
