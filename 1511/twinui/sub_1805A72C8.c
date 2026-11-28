/*
 * XREFs of sub_1805A72C8 @ 0x1805A72C8
 * Callers:
 *     sub_1805A71CC @ 0x1805A71CC (sub_1805A71CC.c)
 * Callees:
 *     sub_1805A6F74 @ 0x1805A6F74 (sub_1805A6F74.c)
 */

__int64 __fastcall sub_1805A72C8(__int64 a1)
{
  __int64 result; // rax
  __int64 *v2; // rbx
  __int64 v4; // rcx

  result = 0LL;
  v2 = (__int64 *)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    result = CreateInteractionContext(a1 + 104);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(*v2, sub_1805A8130, a1);
      if ( (int)result >= 0 )
        return sub_1805A6F74(v4, *v2);
    }
  }
  return result;
}
