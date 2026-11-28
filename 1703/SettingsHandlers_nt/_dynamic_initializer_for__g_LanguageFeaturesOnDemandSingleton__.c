/*
 * XREFs of _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180002030
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x18001605C (--0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__(CLanguageFeaturesOnDemandSingleton *a1)
{
  CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__);
}
