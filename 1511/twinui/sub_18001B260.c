/*
 * XREFs of sub_18001B260 @ 0x18001B260
 * Callers:
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

bool __fastcall sub_18001B260(__int64 a1, __int64 a2)
{
  return (unsigned int)sub_1800C113C(a2, *(_QWORD *)(a1 + 32)) != 0;
}
