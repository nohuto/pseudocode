/*
 * XREFs of sub_1805A6F74 @ 0x1805A6F74
 * Callers:
 *     sub_1805A72C8 @ 0x1805A72C8 (sub_1805A72C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A6F74(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0x700000001LL;
  result = SetInteractionConfigurationInteractionContext(a2, 1LL, &v4);
  if ( (int)result >= 0 )
    return SetPropertyInteractionContext(a2, 3LL);
  return result;
}
