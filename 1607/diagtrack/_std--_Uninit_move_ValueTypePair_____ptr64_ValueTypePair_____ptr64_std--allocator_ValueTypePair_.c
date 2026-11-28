/*
 * XREFs of _std::_Uninit_move_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair__ValueTypePair__::_1_::catch$0 @ 0x18012F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair__ValueTypePair__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a2 + 88); i != *(_QWORD **)(a2 + 80); i += 5 )
    std::wstring::_Tidy(i, 1, 0LL);
  throw;
}
