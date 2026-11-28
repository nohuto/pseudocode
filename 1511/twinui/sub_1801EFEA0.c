/*
 * XREFs of sub_1801EFEA0 @ 0x1801EFEA0
 * Callers:
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1802302E4 @ 0x1802302E4 (sub_1802302E4.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EFEA0(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
    {
      v4 = 0;
      if ( !a2 )
        goto LABEL_12;
      v5 = a4 - a2;
      v6 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(_WORD *)((char *)a1 + v6);
        if ( !v7 )
          break;
        *a1++ = v7;
        --a2;
      }
      while ( a2 );
      if ( !a2 )
      {
LABEL_12:
        --a1;
        v4 = -2147024774;
      }
    }
    else
    {
      v4 = -2147024809;
    }
    goto LABEL_14;
  }
  if ( a2 )
LABEL_14:
    *a1 = 0;
  return (unsigned int)v4;
}
