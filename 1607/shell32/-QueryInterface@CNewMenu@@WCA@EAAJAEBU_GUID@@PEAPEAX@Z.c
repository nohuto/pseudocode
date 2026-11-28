/*
 * XREFs of ?QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CNewMenu::QueryInterface((CNewMenu *)(a1 - 32), a2, a3);
}
