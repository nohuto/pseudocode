/*
 * XREFs of sub_18027D2DC @ 0x18027D2DC
 * Callers:
 *     sub_18027C300 @ 0x18027C300 (sub_18027C300.c)
 *     sub_18027D648 @ 0x18027D648 (sub_18027D648.c)
 *     sub_18027DA48 @ 0x18027DA48 (sub_18027DA48.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_18027D2DC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = sub_1800CA7D0((__int64 *)(v4 + 16));
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
