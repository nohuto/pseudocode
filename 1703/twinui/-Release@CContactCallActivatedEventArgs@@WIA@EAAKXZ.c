/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ @ 0x18012AA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 128));
}
