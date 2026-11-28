/*
 * XREFs of sub_1805BFB8C @ 0x1805BFB8C
 * Callers:
 *     sub_1805BF770 @ 0x1805BF770 (sub_1805BF770.c)
 *     sub_1805BF970 @ 0x1805BF970 (sub_1805BF970.c)
 *     sub_1805BFC50 @ 0x1805BFC50 (sub_1805BFC50.c)
 *     sub_1805BFF00 @ 0x1805BFF00 (sub_1805BFF00.c)
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C1250 @ 0x1805C1250 (sub_1805C1250.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1805BD2FC @ 0x1805BD2FC (sub_1805BD2FC.c)
 */

__int64 __fastcall sub_1805BFB8C(_QWORD *a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int v7; // ebx
  int v9; // r10d
  _QWORD *v10; // rcx
  char *v11; // rcx

  v5 = a5;
  v7 = a3;
  *a5 = 0LL;
  v9 = sub_1805BD2FC(a1, a2, a3, (unsigned __int64 *)&a5);
  if ( v9 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 != 1 )
        return (unsigned int)-2147418113;
      v10 = a5;
      if ( !a5 )
      {
        if ( (a4 & 1) != 0 )
          v10 = (_QWORD *)a1[1];
        else
          v9 = -2147483637;
      }
      v11 = (char *)v10 - 1;
    }
    else
    {
      v11 = (char *)a5 + 1;
      if ( (unsigned __int64)a5 + 1 >= a1[1] )
      {
        if ( (a4 & 1) != 0 )
          v11 = 0LL;
        else
          v9 = -2147483637;
      }
    }
    if ( v9 >= 0 )
      *v5 = **(_QWORD **)(*a1 + 8LL * (_QWORD)v11);
  }
  return (unsigned int)v9;
}
