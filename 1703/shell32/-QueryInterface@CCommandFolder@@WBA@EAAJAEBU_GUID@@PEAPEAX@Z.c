/*
 * XREFs of ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandFolder::QueryInterface((CCommandFolder *)(a1 - 16), a2, a3);
}
