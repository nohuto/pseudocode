/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180001E30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180012764 (--0CTimeZoneLogicSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_TimeZoneLogicSingleton__(CTimeZoneLogicSingleton *a1)
{
  CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
