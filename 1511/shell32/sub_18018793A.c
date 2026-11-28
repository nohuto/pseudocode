/*
 * XREFs of sub_18018793A @ 0x18018793A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180173800 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x180173ECC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn sub_18018793A(__int64 a1, __int64 a2)
{
  std::string::_Tidy(*(void ***)(a2 + 96), 1, 0LL);
  throw;
}
