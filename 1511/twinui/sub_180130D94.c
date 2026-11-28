/*
 * XREFs of sub_180130D94 @ 0x180130D94
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 *     sub_180130CB0 @ 0x180130CB0 (sub_180130CB0.c)
 *     sub_1805522E4 @ 0x1805522E4 (sub_1805522E4.c)
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180130D94(_BYTE *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  char v6; // al

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_12;
    v4 = 2147483646 - a2;
    v5 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = a1[v5];
      if ( !v6 )
        break;
      *a1++ = v6;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_12:
      --a1;
      v3 = -2147024774;
    }
  }
  *a1 = 0;
  return (unsigned int)v3;
}
