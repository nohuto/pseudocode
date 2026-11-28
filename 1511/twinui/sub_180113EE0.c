/*
 * XREFs of sub_180113EE0 @ 0x180113EE0
 * Callers:
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 *     sub_180113A68 @ 0x180113A68 (sub_180113A68.c)
 *     sub_18059D8F8 @ 0x18059D8F8 (sub_18059D8F8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180113EE0(unsigned __int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
