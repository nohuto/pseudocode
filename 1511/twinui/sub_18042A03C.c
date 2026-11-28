/*
 * XREFs of sub_18042A03C @ 0x18042A03C
 * Callers:
 *     sub_180429688 @ 0x180429688 (sub_180429688.c)
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 * Callees:
 *     sub_18042ADC0 @ 0x18042ADC0 (sub_18042ADC0.c)
 */

__int64 __fastcall sub_18042A03C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_18042ADC0(v4);
  *a1 = a2;
  return result;
}
