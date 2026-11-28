/*
 * XREFs of sub_180443290 @ 0x180443290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180443290(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3, int a4)
{
  if ( a4 == 258 )
    SetEvent(a2);
}
