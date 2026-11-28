/*
 * XREFs of ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x1800F97F0
 * Callers:
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskXmlFile::FindApplet(void *p1, const WCHAR *p2, const WCHAR *lParam)
{
  return (unsigned int)(CompareStringOrdinal(p2, -1, lParam, -1, 1) - 2);
}
