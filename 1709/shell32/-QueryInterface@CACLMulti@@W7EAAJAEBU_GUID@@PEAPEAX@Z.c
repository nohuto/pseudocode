/*
 * XREFs of ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801183F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMulti::QueryInterface((CACLMulti *)(a1 - 8), a2, a3);
}
