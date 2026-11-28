/*
 * XREFs of sub_18002FD30 @ 0x18002FD30
 * Callers:
 *     sub_18002D224 @ 0x18002D224 (sub_18002D224.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

bool __fastcall sub_18002FD30(__int64 a1, __int64 a2)
{
  return (unsigned int)sub_1800C113C(a2, *(_QWORD *)(a1 + 368)) != 0;
}
