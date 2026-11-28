/*
 * XREFs of sub_180427360 @ 0x180427360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

__int64 __fastcall sub_180427360(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v9; // rdi
  char v10; // dl
  bool v11; // al
  __int64 v12; // r9
  unsigned __int64 v13; // r11
  __int64 v14; // r11

  LOBYTE(v6) = 8;
  v9 = a1;
  if ( (a4 & 8) != 0 )
  {
    v10 = a4;
  }
  else
  {
    if ( !a2 )
      goto LABEL_11;
    v11 = 1;
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= a3 )
        break;
      v11 = 0;
      v13 = 0LL;
      do
      {
        if ( v13 >= 0xA8 )
          break;
        v11 = (unsigned int)sub_1802CCBAC(*(__int64 *)((char *)&off_1806C9620 + v13), a2 + 20 * v12) != 0;
        v13 = v6 + v14;
      }
      while ( !v11 );
      v12 = (unsigned int)(v12 + 1);
    }
    while ( v11 );
    if ( !v11 )
LABEL_11:
      LOBYTE(v6) = 0;
    v10 = v6;
    a1 = v9;
  }
  return sub_180427290(a1, v10, 0LL, a5, a6);
}
