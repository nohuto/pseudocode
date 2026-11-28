/*
 * XREFs of ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 40), a2, a3);
}
