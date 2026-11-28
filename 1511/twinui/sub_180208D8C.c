/*
 * XREFs of sub_180208D8C @ 0x180208D8C
 * Callers:
 *     sub_18020BF64 @ 0x18020BF64 (sub_18020BF64.c)
 *     sub_18020C284 @ 0x18020C284 (sub_18020C284.c)
 *     sub_18020C958 @ 0x18020C958 (sub_18020C958.c)
 *     sub_18020CB5C @ 0x18020CB5C (sub_18020CB5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180208D8C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
