/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelNavModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CDetailsContainer::QueryInterface((CDetailsContainer *)(a1 - 216), a2, a3);
}
