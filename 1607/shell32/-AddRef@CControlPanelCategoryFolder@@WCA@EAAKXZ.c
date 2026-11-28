/*
 * XREFs of ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1801B8AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelCategoryFolder::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 32));
}
