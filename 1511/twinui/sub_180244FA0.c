/*
 * XREFs of sub_180244FA0 @ 0x180244FA0
 * Callers:
 *     sub_180244F30 @ 0x180244F30 (sub_180244F30.c)
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_180246A20 @ 0x180246A20 (sub_180246A20.c)
 *     sub_18025D12C @ 0x18025D12C (sub_18025D12C.c)
 */

__int64 __fastcall sub_180244FA0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v5 = sub_180246064(a1 - 112);
  if ( v5 >= 0 )
  {
    LOBYTE(v4) = a2 != 0;
    v5 = sub_18025D12C(*(_QWORD *)(a1 + 496), v4);
    if ( v5 >= 0 )
      sub_180246A20(a1 - 112, 4LL, a2);
  }
  return (unsigned int)v5;
}
