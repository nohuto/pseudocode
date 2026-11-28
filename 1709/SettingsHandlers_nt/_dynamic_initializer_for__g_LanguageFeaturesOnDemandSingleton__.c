/*
 * XREFs of _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x1800024E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x18000C098 (--0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__(CLanguageFeaturesOnDemandSingleton *a1)
{
  CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__);
}
