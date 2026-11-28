/*
 * XREFs of sub_180040DF4 @ 0x180040DF4
 * Callers:
 *     sub_1800DC110 @ 0x1800DC110 (sub_1800DC110.c)
 * Callees:
 *     sub_180040E54 @ 0x180040E54 (sub_180040E54.c)
 *     sub_1804E10B0 @ 0x1804E10B0 (sub_1804E10B0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall sub_180040DF4(__int64 ***a1, _QWORD *a2, __int64 *a3, unsigned int *a4, __int64 a5)
{
  int v7; // r10d
  __int64 **v9; // rcx
  int v10; // r9d
  __int64 *v11; // r9
  unsigned int v12; // r11d
  bool v13; // cf
  __int64 *v14; // rax
  __int64 *v15; // r9
  __int64 *j; // rax
  __int64 *i; // rdx
  int v18; // r9d
  __int64 *v19; // r9
  __int64 *v20; // rax
  __int64 *k; // rax
  char v22; // [rsp+38h] [rbp-20h] BYREF

  v7 = (int)a1;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    sub_180040E54((_DWORD)a1, (_DWORD)a2, (_DWORD)a3, (unsigned int)*a1);
    return a2;
  }
  v9 = *a1;
  if ( a3 == *v9 )
  {
    if ( *a4 < *((_DWORD *)a3 + 8) )
    {
      v10 = (int)a3;
      LOBYTE(a3) = 1;
      sub_180040E54(v7, (_DWORD)a2, (_DWORD)a3, v10);
      return a2;
    }
    goto LABEL_45;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v11 = v9[2];
    if ( *((_DWORD *)v11 + 8) < *a4 )
    {
      sub_180040E54(v7, (_DWORD)a2, 0, (_DWORD)v11);
      return a2;
    }
    goto LABEL_45;
  }
  v12 = *a4;
  v13 = *((_DWORD *)a3 + 8) < *a4;
  if ( *((_DWORD *)a3 + 8) > *a4 )
  {
    v14 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v15 = (__int64 *)a3[2];
    }
    else
    {
      v15 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && v14 == (__int64 *)*i; i = (__int64 *)i[1] )
          v14 = i;
        v15 = v14;
        if ( !*((_BYTE *)v14 + 25) )
          v15 = i;
      }
      else
      {
        for ( j = (__int64 *)v15[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
          v15 = j;
      }
    }
    if ( *((_DWORD *)v15 + 8) < v12 )
    {
      if ( *(_BYTE *)(v15[2] + 25) )
      {
        sub_180040E54(v7, (_DWORD)a2, 0, (_DWORD)v15);
      }
      else
      {
        v18 = (int)a3;
        LOBYTE(a3) = 1;
        sub_180040E54(v7, (_DWORD)a2, (_DWORD)a3, v18);
      }
      return a2;
    }
    v13 = *((_DWORD *)a3 + 8) < v12;
  }
  if ( !v13 )
    goto LABEL_45;
  v19 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v20 = (__int64 *)a3[2];
    if ( *((_BYTE *)v20 + 25) )
    {
      for ( k = (__int64 *)a3[1]; !*((_BYTE *)k + 25) && v19 == (__int64 *)k[2]; k = (__int64 *)k[1] )
        v19 = k;
      v19 = k;
    }
    else
    {
      do
      {
        v19 = v20;
        v20 = (__int64 *)*v20;
      }
      while ( !*((_BYTE *)v20 + 25) );
    }
  }
  if ( v19 != (__int64 *)v9 && v12 >= *((_DWORD *)v19 + 8) )
  {
LABEL_45:
    *a2 = *(_QWORD *)sub_1804E10B0(v7, (unsigned int)&v22, (_DWORD)a3, (_DWORD)a4, a5);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
  {
    sub_180040E54(v7, (_DWORD)a2, 0, (_DWORD)a3);
  }
  else
  {
    LOBYTE(a3) = 1;
    sub_180040E54(v7, (_DWORD)a2, (_DWORD)a3, (_DWORD)v19);
  }
  return a2;
}
