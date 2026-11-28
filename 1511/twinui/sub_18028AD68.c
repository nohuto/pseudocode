/*
 * XREFs of sub_18028AD68 @ 0x18028AD68
 * Callers:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028C044 @ 0x18028C044 (sub_18028C044.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

char __fastcall sub_18028AD68(__int64 a1, volatile signed __int32 **a2, volatile signed __int32 **a3)
{
  char v3; // bl

  v3 = 0;
  if ( (*a2 || *a3) && !(unsigned int)sub_1800C113C(*a2, *a3) )
    return 1;
  return v3;
}
