/*
 * XREFs of sub_18001BBD0 @ 0x18001BBD0
 * Callers:
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_18001BBD0(__int64 a1, __int64 a2)
{
  if ( (unsigned int)sub_1800C113C(a2, *(_QWORD *)(a1 + 24)) )
    return *(unsigned int *)(a1 + 20);
  else
    return 0LL;
}
