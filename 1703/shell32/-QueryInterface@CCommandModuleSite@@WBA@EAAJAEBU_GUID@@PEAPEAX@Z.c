/*
 * XREFs of ?QueryInterface@CCommandModuleSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandModuleSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandModuleSite::QueryInterface((CCommandModuleSite *)(a1 - 16), a2, a3);
}
