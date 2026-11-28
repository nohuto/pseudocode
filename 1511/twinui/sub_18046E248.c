/*
 * XREFs of sub_18046E248 @ 0x18046E248
 * Callers:
 *     sub_18046AAE0 @ 0x18046AAE0 (sub_18046AAE0.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_18046E170 @ 0x18046E170 (sub_18046E170.c)
 */

__int64 __fastcall sub_18046E248(__int64 a1)
{
  DirectUI::Element *v1; // rdx
  __int64 result; // rax

  v1 = *(DirectUI::Element **)(a1 + 632);
  if ( v1 )
  {
    sub_18046E170(a1, v1);
    return sub_180468A04(a1 + 24, (__int64 (__fastcall *)(__int64))sub_18016FBE0);
  }
  return result;
}
