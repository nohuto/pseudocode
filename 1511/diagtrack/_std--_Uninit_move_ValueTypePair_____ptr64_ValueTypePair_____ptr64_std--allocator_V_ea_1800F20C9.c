/*
 * XREFs of _std::_Uninit_move_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair__ValueTypePair__::_1_::catch$0 @ 0x1800F20C9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair__ValueTypePair__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 96); i += 5 )
    std::wstring::_Tidy(i, 1, 0LL);
  throw;
}
