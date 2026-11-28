/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CSearchPageText::QueryInterface((CSearchPageText *)(a1 - 216), a2, a3);
}
