/*
 * XREFs of ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BDCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocArray::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocArray::QueryInterface((CAssocArray *)(a1 - 16), a2, a3);
}
