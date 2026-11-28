/*
 * XREFs of sub_180001350 @ 0x180001350
 * Callers:
 *     <none>
 * Callees:
 *     ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800C5308 (--0CXmlPropMapCleaner@@QEAA@XZ.c)
 */

int __fastcall sub_180001350(CXmlPropMapCleaner *a1)
{
  CXmlPropMapCleaner::CXmlPropMapCleaner(a1);
  return atexit((void (__cdecl *)())CXmlPropMapCleaner::~CXmlPropMapCleaner);
}
