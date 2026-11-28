/*
 * XREFs of sub_180225530 @ 0x180225530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180229320 @ 0x180229320 (sub_180229320.c)
 */

void __fastcall sub_180225530(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    sub_180229320(a2);
    CoUninitialize();
  }
}
