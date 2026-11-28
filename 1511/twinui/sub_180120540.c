/*
 * XREFs of sub_180120540 @ 0x180120540
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_18022C458 @ 0x18022C458 (sub_18022C458.c)
 * Callees:
 *     sub_180052AF8 @ 0x180052AF8 (sub_180052AF8.c)
 *     sub_180120BCC @ 0x180120BCC (sub_180120BCC.c)
 *     sub_180120C20 @ 0x180120C20 (sub_180120C20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 */

_QWORD *__fastcall sub_180120540(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 ***v5; // rcx
  __int64 *v6; // rdi
  __int64 *i; // rdx
  __int64 *j; // rax
  __int64 **v9; // r10
  __int64 *v10; // r9
  __int64 *v11; // rax
  char v12; // r11
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 *v17; // rax
  char v18; // cl
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // rcx
  __int64 *v23; // [rsp+50h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    sub_18014B634("invalid map/set<T> iterator");
  v5 = (__int64 ***)(a3 + 2);
  v6 = a3;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = j;
  }
  v23 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
    goto LABEL_11;
  }
  if ( *((_BYTE *)*v5 + 25) )
  {
    v9 = (__int64 **)*v6;
    goto LABEL_11;
  }
  v9 = (__int64 **)i[2];
  if ( i == v6 )
  {
LABEL_11:
    v10 = (__int64 *)v6[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v9;
    }
    else if ( (__int64 *)*v10 == v6 )
    {
      *v10 = (__int64)v9;
    }
    else
    {
      v10[2] = (__int64)v9;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v17 = v10;
      }
      else
      {
        v22 = *v9;
        v17 = (__int64 *)v9;
        while ( !*((_BYTE *)v22 + 25) )
        {
          v17 = v22;
          v22 = (__int64 *)*v22;
        }
      }
      *(_QWORD *)*a1 = v17;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = v10;
      }
      else
      {
        v20 = v9[2];
        v11 = (__int64 *)v9;
        while ( !*((_BYTE *)v20 + 25) )
        {
          v11 = v20;
          v20 = (__int64 *)v20[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v11;
    }
    goto LABEL_21;
  }
  *(_QWORD *)(*v6 + 8) = i;
  *i = *v6;
  if ( i == (__int64 *)*v5 )
  {
    v10 = i;
  }
  else
  {
    v10 = (__int64 *)i[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    *v10 = (__int64)v9;
    i[2] = (__int64)*v5;
    (*v5)[1] = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v21 = (__int64 **)v6[1];
    if ( *v21 == v6 )
      *v21 = i;
    else
      v21[2] = i;
  }
  i[1] = v6[1];
  v18 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v18;
LABEL_21:
  v12 = 1;
  if ( *((_BYTE *)v6 + 24) == 1 )
  {
    while ( 1 )
    {
      if ( v9 == *(__int64 ***)(*a1 + 8LL) || *((_BYTE *)v9 + 24) != v12 )
      {
LABEL_51:
        *((_BYTE *)v9 + 24) = v12;
        break;
      }
      v19 = *v10;
      if ( v9 == (__int64 **)*v10 )
      {
        v19 = v10[2];
        if ( !*(_BYTE *)(v19 + 24) )
        {
          *(_BYTE *)(v19 + 24) = v12;
          *((_BYTE *)v10 + 24) = 0;
          sub_180120C20(a1, v10);
          v19 = v10[2];
        }
        if ( !*(_BYTE *)(v19 + 25) )
        {
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v12 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v12 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) == v12 )
            {
              *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v12;
              *(_BYTE *)(v19 + 24) = 0;
              sub_180120BCC(a1);
              v19 = v10[2];
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = v12;
            *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v12;
            sub_180120C20(a1, v10);
            goto LABEL_51;
          }
          goto LABEL_48;
        }
      }
      else
      {
        if ( !*(_BYTE *)(v19 + 24) )
        {
          *(_BYTE *)(v19 + 24) = v12;
          *((_BYTE *)v10 + 24) = 0;
          sub_180120BCC(a1);
          v19 = *v10;
        }
        if ( !*(_BYTE *)(v19 + 25) )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v12 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v12 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == v12 )
            {
              *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v12;
              *(_BYTE *)(v19 + 24) = 0;
              sub_180120C20(a1, v19);
              v19 = *v10;
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = v12;
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v12;
            sub_180120BCC(a1);
            goto LABEL_51;
          }
LABEL_48:
          *(_BYTE *)(v19 + 24) = 0;
        }
      }
      v9 = (__int64 **)v10;
      v10 = (__int64 *)v10[1];
    }
  }
  v13 = (volatile signed __int32 *)v6[6];
  if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    sub_180052AF8(v13);
  }
  v14 = v6[4];
  if ( v14 )
  {
    v6[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  operator delete(v6);
  v15 = a1[1];
  if ( v15 )
    a1[1] = v15 - 1;
  *a2 = v23;
  return a2;
}
