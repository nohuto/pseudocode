/*
 * XREFs of sub_180473D70 @ 0x180473D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 */

void __fastcall sub_180473D70(__int64 a1)
{
  if ( *(float *)(a1 + 20) == 1.0 && !*(_DWORD *)(a1 + 32) )
    sub_180473BF4(*(DirectUI::Element ***)(a1 + 8));
}
