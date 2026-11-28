/*
 * XREFs of ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 40), a2, a3);
}
