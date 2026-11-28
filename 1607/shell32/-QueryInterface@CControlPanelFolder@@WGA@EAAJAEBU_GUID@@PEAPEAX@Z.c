/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 96), a2, a3);
}
