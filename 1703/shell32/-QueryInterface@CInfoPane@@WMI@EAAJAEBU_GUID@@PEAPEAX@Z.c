/*
 * XREFs of ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801126F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPane::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CControlPanelCategoryModule *)(a1 - 200), a2, a3);
}
