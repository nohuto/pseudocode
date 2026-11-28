/*
 * XREFs of sub_1803D82D8 @ 0x1803D82D8
 * Callers:
 *     sub_1803D3DEC @ 0x1803D3DEC (sub_1803D3DEC.c)
 *     sub_1803D57C4 @ 0x1803D57C4 (sub_1803D57C4.c)
 *     sub_1803D6210 @ 0x1803D6210 (sub_1803D6210.c)
 * Callees:
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 */

__int64 __fastcall sub_1803D82D8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180441980(v1);
  }
  return result;
}
