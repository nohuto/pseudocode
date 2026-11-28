/*
 * XREFs of ClearStartMenuItem @ 0x1802565D0
 * Callers:
 *     ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x18059F738 (--$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z.c)
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 *     sub_1805A03BC @ 0x1805A03BC (sub_1805A03BC.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 *     ??_GCPinnedListAppEntry@@QEAAPEAXI@Z @ 0x1805A0814 (--_GCPinnedListAppEntry@@QEAAPEAXI@Z.c)
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void *__fastcall ClearStartMenuItem(LPVOID *a1)
{
  void *result; // rax

  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  result = memset_0(a1, 0, 0x48uLL);
  *((_DWORD *)a1 + 15) = -1;
  return result;
}
