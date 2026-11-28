/*
 * XREFs of sub_18012B2DC @ 0x18012B2DC
 * Callers:
 *     sub_18012B13C @ 0x18012B13C (sub_18012B13C.c)
 * Callees:
 *     sub_18012B25C @ 0x18012B25C (sub_18012B25C.c)
 *     sub_1804E1E60 @ 0x1804E1E60 (sub_1804E1E60.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall sub_18012B2DC(__int64 *a1, __int64 *a2, _QWORD *a3, unsigned int *a4, __int64 a5)
{
  _QWORD *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // r9
  unsigned int v12; // r11d
  bool v13; // cf
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  __int64 j; // rax
  __int64 i; // rdx
  _QWORD *v18; // r9
  _QWORD *v19; // r9
  __int64 *v20; // rax
  __int64 k; // rax
  int v22; // [rsp+20h] [rbp-38h]
  char v23; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    sub_18012B25C(a1, a2, (__int64)a3, (_QWORD *)*a1, v22, a5);
    return a2;
  }
  v9 = (_QWORD *)*a1;
  if ( a3 == (_QWORD *)*v9 )
  {
    if ( *a4 < *((_DWORD *)a3 + 8) )
    {
      v10 = a3;
      LOBYTE(a3) = 1;
      sub_18012B25C(a1, a2, (__int64)a3, v10, v22, a5);
      return a2;
    }
    goto LABEL_45;
  }
  if ( a3 == v9 )
  {
    v11 = v9[2];
    if ( *(_DWORD *)(v11 + 32) < *a4 )
    {
      sub_18012B25C(a1, a2, 0LL, (_QWORD *)v11, v22, a5);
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
      v15 = (_QWORD *)a3[2];
    }
    else
    {
      v15 = (_QWORD *)*a3;
      if ( *(_BYTE *)(*a3 + 25LL) )
      {
        for ( i = a3[1]; !*(_BYTE *)(i + 25) && v14 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
          v14 = (_QWORD *)i;
        v15 = v14;
        if ( !*((_BYTE *)v14 + 25) )
          v15 = (_QWORD *)i;
      }
      else
      {
        for ( j = v15[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v15 = (_QWORD *)j;
      }
    }
    if ( *((_DWORD *)v15 + 8) < v12 )
    {
      if ( *(_BYTE *)(v15[2] + 25LL) )
      {
        sub_18012B25C(a1, a2, 0LL, v15, v22, a5);
      }
      else
      {
        v18 = a3;
        LOBYTE(a3) = 1;
        sub_18012B25C(a1, a2, (__int64)a3, v18, v22, a5);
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
      for ( k = a3[1]; !*(_BYTE *)(k + 25) && v19 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
        v19 = (_QWORD *)k;
      v19 = (_QWORD *)k;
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
  if ( v19 != v9 && v12 >= *((_DWORD *)v19 + 8) )
  {
LABEL_45:
    *a2 = *(_QWORD *)sub_1804E1E60((_DWORD)a1, (unsigned int)&v23, (_DWORD)a3, (_DWORD)a4, a5);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25LL) )
  {
    sub_18012B25C(a1, a2, 0LL, a3, v22, a5);
  }
  else
  {
    LOBYTE(a3) = 1;
    sub_18012B25C(a1, a2, (__int64)a3, v19, v22, a5);
  }
  return a2;
}
