/*
 * XREFs of sub_1803CDCB0 @ 0x1803CDCB0
 * Callers:
 *     sub_1803CE940 @ 0x1803CE940 (sub_1803CE940.c)
 * Callees:
 *     sub_1803CD6BC @ 0x1803CD6BC (sub_1803CD6BC.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1803CDCB0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270();
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1803CD6BC((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
