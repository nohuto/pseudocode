/*
 * XREFs of sub_180100CA0 @ 0x180100CA0
 * Callers:
 *     sub_1801701E0 @ 0x1801701E0 (sub_1801701E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180100CA0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &pqit, a2, a3);
}
