/*
 * XREFs of ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x1801B9480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CNetFolder::Release((CNetFolder *)(a1 - 64));
}
