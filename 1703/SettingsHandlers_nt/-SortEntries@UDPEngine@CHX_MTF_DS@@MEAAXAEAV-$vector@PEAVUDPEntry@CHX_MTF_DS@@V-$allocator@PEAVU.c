/*
 * XREFs of ?SortEntries@UDPEngine@CHX_MTF_DS@@MEAAXAEAV?$vector@PEAVUDPEntry@CHX_MTF_DS@@V?$allocator@PEAVUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18027A7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHX_MTF_DS::UDPEngine::SortEntries(__int64 a1, char **a2, __int64 a3, __int64 a4)
{
  LOBYTE(a4) = 0;
  std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
    *a2,
    a2[1],
    (a2[1] - *a2) >> 3,
    a4);
}
