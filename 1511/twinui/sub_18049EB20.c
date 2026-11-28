/*
 * XREFs of sub_18049EB20 @ 0x18049EB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049DD40 @ 0x18049DD40 (sub_18049DD40.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 */

__int64 __fastcall sub_18049EB20(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 40;
  result = sub_18049ED9C(a1 - 40);
  if ( (int)result >= 0 )
  {
    v5 = v2;
    return sub_18049DD40(a2, (__int64)&v5);
  }
  return result;
}
