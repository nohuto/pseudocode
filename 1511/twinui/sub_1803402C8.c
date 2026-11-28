/*
 * XREFs of sub_1803402C8 @ 0x1803402C8
 * Callers:
 *     sub_180340F80 @ 0x180340F80 (sub_180340F80.c)
 * Callees:
 *     sub_1803406A8 @ 0x1803406A8 (sub_1803406A8.c)
 *     sub_180340934 @ 0x180340934 (sub_180340934.c)
 */

__int64 __fastcall sub_1803402C8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = -1LL;
  if ( a2 )
    v5 = *(_QWORD *)(a2 + 240);
  else
    v5 = -1LL;
  if ( a3 )
    result = *(_QWORD *)(a3 + 240);
  if ( v5 != *(_QWORD *)(a1 + 56) || result != *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 56) = v5;
    *(_QWORD *)(a1 + 64) = result;
    sub_180340934(a1);
    return sub_1803406A8(a1);
  }
  return result;
}
