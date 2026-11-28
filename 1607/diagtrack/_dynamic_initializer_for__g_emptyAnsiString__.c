/*
 * XREFs of _dynamic_initializer_for__g_emptyAnsiString__ @ 0x180001130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

int dynamic_initializer_for__g_emptyAnsiString__()
{
  std::string::_Tidy(&unk_1801CF488, 0LL, 0LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_emptyAnsiString__);
}
