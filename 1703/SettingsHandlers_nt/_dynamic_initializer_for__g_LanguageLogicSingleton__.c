/*
 * XREFs of _dynamic_initializer_for__g_LanguageLogicSingleton__ @ 0x180001FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180016A84 (--0CLanguageLogicSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_LanguageLogicSingleton__(CLanguageLogicSingleton *a1)
{
  CLanguageLogicSingleton::CLanguageLogicSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LanguageLogicSingleton__);
}
