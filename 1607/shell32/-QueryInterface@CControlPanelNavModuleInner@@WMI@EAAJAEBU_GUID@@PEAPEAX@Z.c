/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelNavModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CDetailsContainer::QueryInterface((CDetailsContainer *)(a1 - 200), a2, a3);
}
