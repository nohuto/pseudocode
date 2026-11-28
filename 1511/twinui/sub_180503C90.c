/*
 * XREFs of sub_180503C90 @ 0x180503C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 */

__int64 __fastcall sub_180503C90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_1800C08C0((__int64 *)(a1 + 288), a2);
  result = *(unsigned int *)(a3 + 12);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)a3;
  return result;
}
