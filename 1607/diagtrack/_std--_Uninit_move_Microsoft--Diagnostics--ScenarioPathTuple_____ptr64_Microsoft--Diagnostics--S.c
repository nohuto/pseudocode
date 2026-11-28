/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple__Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$0 @ 0x1800BFCBC
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple__Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 40LL )
    std::wstring::_Tidy((_QWORD *)(i + 8), 1, 0LL);
  throw;
}
