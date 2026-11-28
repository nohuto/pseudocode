/*
 * XREFs of sub_180447250 @ 0x180447250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180446084 @ 0x180446084 (sub_180446084.c)
 *     sub_180447038 @ 0x180447038 (sub_180447038.c)
 */

__int64 __fastcall sub_180447250(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_180447038(a1);
  if ( (int)result >= 0 )
    return sub_180446084(a1 + 56, a2, a3);
  return result;
}
