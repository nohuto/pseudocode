/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x18012E990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 32));
}
