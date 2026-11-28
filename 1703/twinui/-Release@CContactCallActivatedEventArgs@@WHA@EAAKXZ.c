/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WHA@EAAKXZ @ 0x18012E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 112));
}
