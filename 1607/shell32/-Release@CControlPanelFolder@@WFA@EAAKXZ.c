/*
 * XREFs of ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x1801B9490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CNetFolder::Release((CNetFolder *)(a1 - 80));
}
