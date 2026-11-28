/*
 * XREFs of sub_1803D6DE8 @ 0x1803D6DE8
 * Callers:
 *     sub_1803D3CF0 @ 0x1803D3CF0 (sub_1803D3CF0.c)
 * Callees:
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

__int64 __fastcall sub_1803D6DE8(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1803D8B70(v4);
  *a1 = a2;
  return result;
}
