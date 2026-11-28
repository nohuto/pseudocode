/*
 * XREFs of sub_18048E350 @ 0x18048E350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 */

__int64 __fastcall sub_18048E350(RTL_SRWLOCK *a1, __int64 a2, BOOL *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = sub_1800C92C4(a1 + 8, a2);
  result = 0LL;
  *a3 = v4;
  return result;
}
