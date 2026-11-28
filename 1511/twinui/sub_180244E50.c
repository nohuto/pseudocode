/*
 * XREFs of sub_180244E50 @ 0x180244E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_180246A20 @ 0x180246A20 (sub_180246A20.c)
 *     sub_18025D088 @ 0x18025D088 (sub_18025D088.c)
 */

__int64 __fastcall sub_180244E50(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v5 = sub_180246064(a1 - 112);
  if ( v5 >= 0 )
  {
    LOBYTE(v4) = a2 != 0;
    v5 = sub_18025D088(*(_QWORD *)(a1 + 496), v4);
    if ( v5 >= 0 )
      sub_180246A20(a1 - 112, 3LL, a2);
  }
  return (unsigned int)v5;
}
