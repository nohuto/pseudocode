/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__ @ 0x180001500
 * Callers:
 *     <none>
 * Callees:
 *     ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x18007A5C4 (--0CXmlPropMapCleaner@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_xpmcCleaner__(CXmlPropMapCleaner *a1)
{
  CXmlPropMapCleaner::CXmlPropMapCleaner(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
