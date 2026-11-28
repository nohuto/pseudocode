/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x1801E07E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 32));
}
