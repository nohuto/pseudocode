/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x18007357C
 * Callers:
 *     _dynamic_initializer_for__g_xpmcCleaner__ @ 0x1800014E0 (_dynamic_initializer_for__g_xpmcCleaner__.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  hdpa = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
