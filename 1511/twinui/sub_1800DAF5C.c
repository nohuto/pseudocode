/*
 * XREFs of sub_1800DAF5C @ 0x1800DAF5C
 * Callers:
 *     sub_180043D08 @ 0x180043D08 (sub_180043D08.c)
 *     sub_1800DAD18 @ 0x1800DAD18 (sub_1800DAD18.c)
 * Callees:
 *     sub_1800DAE08 @ 0x1800DAE08 (sub_1800DAE08.c)
 *     sub_1804E33CC @ 0x1804E33CC (sub_1804E33CC.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall sub_1800DAF5C(__int64 *a1, __int64 *a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v8; // rax
  _QWORD *v9; // r9
  bool v11; // cf
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *i; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-38h]
  char v18; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1[1] )
  {
    sub_1800DAE08(a1, a2, 1, (_QWORD *)*a1, v17, a5);
    return a2;
  }
  v8 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    if ( *a4 < *(_QWORD *)(a3 + 32) )
    {
      sub_1800DAE08(a1, a2, 1, (_QWORD *)a3, v17, a5);
      return a2;
    }
    goto LABEL_43;
  }
  if ( a3 == v8 )
  {
    v9 = *(_QWORD **)(v8 + 16);
    if ( v9[4] < *a4 )
    {
      sub_1800DAE08(a1, a2, 0, v9, v17, a5);
      return a2;
    }
    goto LABEL_43;
  }
  v11 = *(_QWORD *)(a3 + 32) < *a4;
  if ( *(_QWORD *)(a3 + 32) > *a4 )
  {
    v12 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v13 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v13 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        while ( 1 )
        {
          v14 = *(_QWORD *)(v12 + 8);
          if ( *(_BYTE *)(v14 + 25) || v12 != *(_QWORD *)v14 )
            break;
          v12 = *(_QWORD *)(v12 + 8);
        }
        v13 = (_QWORD *)v12;
        if ( !*(_BYTE *)(v12 + 25) )
          v13 = *(_QWORD **)(v12 + 8);
      }
      else
      {
        while ( !*(_BYTE *)(v13[2] + 25LL) )
          v13 = (_QWORD *)v13[2];
      }
    }
    if ( v13[4] < *a4 )
    {
      if ( *(_BYTE *)(v13[2] + 25LL) )
        sub_1800DAE08(a1, a2, 0, v13, v17, a5);
      else
        sub_1800DAE08(a1, a2, 1, (_QWORD *)a3, v17, a5);
      return a2;
    }
    v11 = *(_QWORD *)(a3 + 32) < *a4;
  }
  if ( !v11 )
    goto LABEL_43;
  i = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    {
      while ( 1 )
      {
        v16 = i[1];
        if ( *(_BYTE *)(v16 + 25) || i != *(_QWORD **)(v16 + 16) )
          break;
        i = (_QWORD *)i[1];
      }
      i = (_QWORD *)i[1];
    }
    else
    {
      for ( i = *(_QWORD **)(a3 + 16); !*(_BYTE *)(*i + 25LL); i = (_QWORD *)*i )
        ;
    }
  }
  if ( i != (_QWORD *)*a1 && *a4 >= i[4] )
  {
LABEL_43:
    *a2 = *(_QWORD *)sub_1804E33CC((_DWORD)a1, (unsigned int)&v18, 0, (_DWORD)a4, a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    sub_1800DAE08(a1, a2, 0, (_QWORD *)a3, v17, a5);
  else
    sub_1800DAE08(a1, a2, 1, i, v17, a5);
  return a2;
}
