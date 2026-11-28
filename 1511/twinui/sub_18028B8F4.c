/*
 * XREFs of sub_18028B8F4 @ 0x18028B8F4
 * Callers:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028C044 @ 0x18028C044 (sub_18028C044.c)
 *     sub_18028C110 @ 0x18028C110 (sub_18028C110.c)
 * Callees:
 *     sub_18028AE10 @ 0x18028AE10 (sub_18028AE10.c)
 */

unsigned __int64 __fastcall sub_18028B8F4(__int64 a1, volatile signed __int32 **a2)
{
  unsigned __int64 v3; // rdx

  v3 = (unsigned __int64)sub_18028AE10((volatile signed __int32 *)a1, a2) & *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 48) <= v3 )
    v3 += -1LL - (*(_QWORD *)(a1 + 40) >> 1);
  return v3;
}
