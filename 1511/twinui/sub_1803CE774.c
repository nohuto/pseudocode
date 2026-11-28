/*
 * XREFs of sub_1803CE774 @ 0x1803CE774
 * Callers:
 *     sub_1803CE140 @ 0x1803CE140 (sub_1803CE140.c)
 * Callees:
 *     sub_1803CE524 @ 0x1803CE524 (sub_1803CE524.c)
 *     sub_1803CE608 @ 0x1803CE608 (sub_1803CE608.c)
 *     sub_1803CECD4 @ 0x1803CECD4 (sub_1803CECD4.c)
 */

__int64 __fastcall sub_1803CE774(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  result = sub_1803CECD4(&v8);
  if ( (int)result >= 0 )
  {
    result = sub_1803CE524(v6, a2);
    if ( (int)result >= 0 )
      return sub_1803CE608(v7, v8, a2, a3);
  }
  return result;
}
