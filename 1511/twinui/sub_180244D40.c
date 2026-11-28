/*
 * XREFs of sub_180244D40 @ 0x180244D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_180246A20 @ 0x180246A20 (sub_180246A20.c)
 *     sub_18025CF1C @ 0x18025CF1C (sub_18025CF1C.c)
 */

__int64 __fastcall sub_180244D40(__int64 a1, unsigned int a2)
{
  int v4; // ebx

  v4 = sub_180246064(a1 - 112);
  if ( v4 >= 0 )
  {
    v4 = sub_18025CF1C(*(_QWORD *)(a1 + 496), a2);
    if ( v4 >= 0 )
      sub_180246A20(a1 - 112, 5LL, a2);
  }
  return (unsigned int)v4;
}
