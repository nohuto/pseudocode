/*
 * XREFs of ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x180139FF0
 * Callers:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskXmlFile::FindApplet(void *p1, const WCHAR *p2, const WCHAR *lParam)
{
  return (unsigned int)(CompareStringOrdinal(p2, -1, lParam, -1, 1) - 2);
}
