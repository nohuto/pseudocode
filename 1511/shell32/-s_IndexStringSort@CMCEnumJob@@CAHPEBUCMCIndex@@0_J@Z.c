/*
 * XREFs of ?s_IndexStringSort@CMCEnumJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x180483FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCEnumJob::s_IndexStringSort(PCNZWCH *p1, PCNZWCH *p2, LPARAM lParam)
{
  LCID ThreadLocale; // eax

  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, p1[1], -1, p2[1], -1) - 2);
}
