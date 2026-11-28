/*
 * XREFs of ?SortEntries@UDPEngine@@MEAAXAEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@Z @ 0x180173920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UDPEngine::SortEntries(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx

  v3 = *a2;
  v4 = (__int64)((unsigned __int128)((a2[1] - *a2) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
  std::_Sort<UDPEntry *,__int64,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(v3, a2[1], (v4 >> 63) + v4, 0);
}
