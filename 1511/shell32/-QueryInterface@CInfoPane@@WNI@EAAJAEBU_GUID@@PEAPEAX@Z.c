/*
 * XREFs of ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPane::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CControlPanelCategoryModule *)(a1 - 216), a2, a3);
}
