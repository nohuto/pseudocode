/*
 * XREFs of sub_1804E1A5C @ 0x1804E1A5C
 * Callers:
 *     sub_1804E1984 @ 0x1804E1984 (sub_1804E1984.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 *     sub_1804E1934 @ 0x1804E1934 (sub_1804E1934.c)
 *     sub_1804E2650 @ 0x1804E2650 (sub_1804E2650.c)
 */

__int64 *__fastcall sub_1804E1A5C(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  void **v16; // rax
  char v17; // cl
  char v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp+18h]

  if ( *(_BYTE *)(a3 + 25) )
    sub_18014B634("invalid map/set<T> iterator");
  v5 = (__int64 *)(a3 + 16);
  v6 = (__int64 *)a3;
  i = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(i + 25) )
  {
    for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
      a3 = i;
  }
  else
  {
    for ( j = *(_QWORD *)i; !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
      i = j;
  }
  v22 = i;
  v9 = *v6;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v10 = *v5;
LABEL_17:
    v11 = v6[1];
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v10;
    }
    else if ( *(__int64 **)v11 == v6 )
    {
      *(_QWORD *)v11 = v10;
    }
    else
    {
      *(_QWORD *)(v11 + 16) = v10;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
      {
        v12 = v11;
      }
      else
      {
        v13 = *(_QWORD *)v10;
        v12 = v10;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)v13;
        }
      }
      *(_QWORD *)*a1 = v12;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
      {
        v14 = v11;
      }
      else
      {
        v15 = *(_QWORD *)(v10 + 16);
        v14 = v10;
        while ( !*(_BYTE *)(v15 + 25) )
        {
          v14 = v15;
          v15 = *(_QWORD *)(v15 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v14;
    }
    goto LABEL_49;
  }
  if ( *(_BYTE *)(*v5 + 25) )
  {
    v10 = *v6;
    goto LABEL_17;
  }
  v10 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v6 )
    goto LABEL_17;
  *(_QWORD *)(v9 + 8) = i;
  *(_QWORD *)i = *v6;
  if ( i == *v5 )
  {
    v11 = i;
  }
  else
  {
    v11 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)v11 = v10;
    *(_QWORD *)(i + 16) = *v5;
    *(_QWORD *)(*v5 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v16 = (void **)v6[1];
    if ( *v16 == v6 )
      *v16 = (void *)i;
    else
      v16[2] = (void *)i;
  }
  *(_QWORD *)(i + 8) = v6[1];
  v17 = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v17;
LABEL_49:
  v18 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_74;
  while ( v10 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v10 + 24) == v18 )
  {
    v19 = *(_QWORD *)v11;
    if ( v10 == *(_QWORD *)v11 )
    {
      v19 = *(_QWORD *)(v11 + 16);
      if ( !*(_BYTE *)(v19 + 24) )
      {
        *(_BYTE *)(v19 + 24) = v18;
        *(_BYTE *)(v11 + 24) = 0;
        sub_1804E1934((__int64)a1, v11);
        v19 = *(_QWORD *)(v11 + 16);
      }
      if ( !*(_BYTE *)(v19 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v18 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v18 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) == v18 )
          {
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v18;
            *(_BYTE *)(v19 + 24) = 0;
            sub_1804E2650(a1, v19, v9, v11);
            v19 = *(_QWORD *)(v11 + 16);
          }
          *(_BYTE *)(v19 + 24) = *(_BYTE *)(v11 + 24);
          *(_BYTE *)(v11 + 24) = v18;
          *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v18;
          sub_1804E1934((__int64)a1, v11);
          break;
        }
LABEL_66:
        *(_BYTE *)(v19 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v19 + 24) )
      {
        *(_BYTE *)(v19 + 24) = v18;
        *(_BYTE *)(v11 + 24) = 0;
        sub_1804E2650(a1, v11, v9, v11);
        v19 = *(_QWORD *)v11;
      }
      if ( !*(_BYTE *)(v19 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v18 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v18 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == v18 )
          {
            *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v18;
            *(_BYTE *)(v19 + 24) = 0;
            sub_1804E1934((__int64)a1, v19);
            v19 = *(_QWORD *)v11;
          }
          *(_BYTE *)(v19 + 24) = *(_BYTE *)(v11 + 24);
          *(_BYTE *)(v11 + 24) = v18;
          *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v18;
          sub_1804E2650(a1, v11, v9, v11);
          break;
        }
        goto LABEL_66;
      }
    }
    v10 = v11;
    v11 = *(_QWORD *)(v11 + 8);
  }
  *(_BYTE *)(v10 + 24) = v18;
LABEL_74:
  sub_1800CA7D0(v6 + 5);
  operator delete(v6);
  v20 = a1[1];
  if ( v20 )
    a1[1] = v20 - 1;
  *a2 = v22;
  return a2;
}
