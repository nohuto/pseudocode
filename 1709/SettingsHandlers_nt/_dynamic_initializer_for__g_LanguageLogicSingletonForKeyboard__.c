/*
 * XREFs of _dynamic_initializer_for__g_LanguageLogicSingletonForKeyboard__ @ 0x180002390
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x18001109C (--0CLanguageLogicSingleton@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_LanguageLogicSingletonForKeyboard__()
{
  CLanguageLogicSingleton::CLanguageLogicSingleton((CLanguageLogicSingleton *)&g_LanguageLogicSingletonForKeyboard);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LanguageLogicSingletonForKeyboard__);
}
