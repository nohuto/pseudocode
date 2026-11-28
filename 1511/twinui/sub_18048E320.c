/*
 * XREFs of sub_18048E320 @ 0x18048E320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 */

__int64 __fastcall sub_18048E320(__int64 a1, volatile signed __int32 *a2, BOOL *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = sub_18048E234(a1 + 64, a2);
  result = 0LL;
  *a3 = v4;
  return result;
}
