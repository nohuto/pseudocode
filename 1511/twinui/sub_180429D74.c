/*
 * XREFs of sub_180429D74 @ 0x180429D74
 * Callers:
 *     sub_1804297EE @ 0x1804297EE (sub_1804297EE.c)
 * Callees:
 *     sub_18042ADC0 @ 0x18042ADC0 (sub_18042ADC0.c)
 */

__int64 __fastcall sub_180429D74(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18042ADC0(result);
  }
  return result;
}
