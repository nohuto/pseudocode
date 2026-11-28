/*
 * XREFs of ?DSA_SortEnumTypeByName@@YAHPEBUtagENUMTYPE_MERGEITEM@@0_J@Z @ 0x1802B8420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall DSA_SortEnumTypeByName(LPCWSTR *p1, LPCWSTR *p2, LPARAM lParam)
{
  return lstrcmpiW(*p1, *p2);
}
