/*
 * XREFs of sub_1801145D8 @ 0x1801145D8
 * Callers:
 *     sub_18011773C @ 0x18011773C (sub_18011773C.c)
 *     sub_1801177E0 @ 0x1801177E0 (sub_1801177E0.c)
 * Callees:
 *     sub_1801147A0 @ 0x1801147A0 (sub_1801147A0.c)
 */

__int64 __fastcall sub_1801145D8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801147A0(v1);
  }
  return result;
}
