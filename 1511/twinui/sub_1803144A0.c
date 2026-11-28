/*
 * XREFs of sub_1803144A0 @ 0x1803144A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18033F004 @ 0x18033F004 (sub_18033F004.c)
 */

__int64 __fastcall sub_1803144A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = a1 - 32;
  if ( !sub_18030546C(a1 - 32) )
    return 2147942414LL;
  v4 = sub_18030546C(v2);
  return sub_18033F004(v4, a2);
}
