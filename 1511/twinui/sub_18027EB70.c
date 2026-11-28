/*
 * XREFs of sub_18027EB70 @ 0x18027EB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18027EB70(__int64 a1, volatile signed __int32 *a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)(a1 + 296);
  if ( (unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 296), a2) )
    sub_1800CE624(v2);
  return 0LL;
}
