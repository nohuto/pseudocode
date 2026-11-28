/*
 * XREFs of ?SortEntries@UDPEngine@@MEAAXAEAV?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@@Z @ 0x1801738F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UDPEngine::SortEntries(__int64 a1, char **a2)
{
  std::_Sort<UDPEntry * *,__int64,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(*a2, a2[1], (a2[1] - *a2) >> 3, 0);
}
