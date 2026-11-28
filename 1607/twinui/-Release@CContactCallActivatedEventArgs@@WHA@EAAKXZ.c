/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WHA@EAAKXZ @ 0x1801DC7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 112));
}
