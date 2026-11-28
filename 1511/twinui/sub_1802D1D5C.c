/*
 * XREFs of sub_1802D1D5C @ 0x1802D1D5C
 * Callers:
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 * Callees:
 *     sub_1802D1DD8 @ 0x1802D1DD8 (sub_1802D1DD8.c)
 *     sub_1802D1F08 @ 0x1802D1F08 (sub_1802D1F08.c)
 */

__int64 __fastcall sub_1802D1D5C(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax

  v4 = 8;
LABEL_11:
  while ( a2 != 2 )
  {
    while ( 1 )
    {
      while ( !a2 )
      {
        a3 = sub_1802D1F08(a1, v4);
        if ( (a3 & 0x80000000) == 0 )
          return a3;
        a2 = 1;
      }
      if ( a2 != 1 )
        break;
      v5 = sub_1802D1DD8(a1, a3);
      a3 = v5;
      if ( v5 == -2147217657 )
      {
        a2 = 0;
      }
      else
      {
        if ( v5 != -2147217658 )
        {
          a2 = 2;
          goto LABEL_11;
        }
        a2 = 0;
        v4 &= ~8u;
      }
    }
  }
  return a3;
}
