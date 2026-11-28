/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800C5308
 * Callers:
 *     sub_180001350 @ 0x180001350 (sub_180001350.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  hdpa = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
