/*
 * XREFs of sub_180120958 @ 0x180120958
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_180120850 @ 0x180120850 (sub_180120850.c)
 *     sub_180120BCC @ 0x180120BCC (sub_180120BCC.c)
 *     sub_180120C20 @ 0x180120C20 (sub_180120C20.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18022C408 @ 0x18022C408 (sub_18022C408.c)
 */

__int64 __fastcall sub_180120958(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 *v6; // r11
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 i; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 j; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+48h] [rbp-10h] BYREF

  v6 = a1;
  try
  {
    v7 = *a1;
    v8 = *(_QWORD *)(*a1 + 8);
    LOBYTE(a1) = 1;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      v7 = v8;
      if ( *a4 < *(_QWORD *)(v8 + 32) )
      {
        LOBYTE(a1) = 1;
        v8 = *(_QWORD *)v8;
      }
      else
      {
        LOBYTE(a1) = 0;
        v8 = *(_QWORD *)(v8 + 16);
      }
    }
    i = v7;
    if ( (_BYTE)a1 )
    {
      if ( v7 == *(_QWORD *)*v6 )
      {
        *(_QWORD *)a2 = *sub_180120850(v6, &v21, 1, (_QWORD *)v7, v20, a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        i = *(_QWORD *)(v7 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
      {
        while ( 1 )
        {
          v19 = *(_QWORD *)(i + 8);
          if ( *(_BYTE *)(v19 + 25) || i != *(_QWORD *)v19 )
            break;
          i = *(_QWORD *)(i + 8);
        }
        if ( !*(_BYTE *)(i + 25) )
          i = *(_QWORD *)(i + 8);
      }
      else
      {
        for ( i = *(_QWORD *)v7; !*(_BYTE *)(*(_QWORD *)(i + 16) + 25LL); i = *(_QWORD *)(i + 16) )
          ;
      }
    }
    if ( *(_QWORD *)(i + 32) < *a4 )
    {
      v10 = v6[1];
      if ( v10 >= 0x492492492492491LL )
      {
        sub_18022C408(a1, a5);
        sub_18014B608("map/set<T> too long");
      }
      v11 = a5;
      v6[1] = v10 + 1;
      *(_QWORD *)(a5 + 8) = v7;
      if ( v7 == *v6 )
      {
        *(_QWORD *)(*v6 + 8) = a5;
        *(_QWORD *)*v6 = a5;
        v12 = *v6;
      }
      else
      {
        if ( (_BYTE)a1 )
        {
          *(_QWORD *)v7 = a5;
          if ( v7 == *(_QWORD *)*v6 )
            *(_QWORD *)*v6 = a5;
          goto LABEL_12;
        }
        *(_QWORD *)(v7 + 16) = a5;
        v12 = *v6;
        if ( v7 != *(_QWORD *)(*v6 + 16) )
        {
LABEL_12:
          for ( j = a5; ; sub_180120C20(v6, *(_QWORD *)(*(_QWORD *)(j + 8) + 8LL)) )
          {
            while ( 1 )
            {
              v14 = *(_QWORD *)(j + 8);
              if ( *(_BYTE *)(v14 + 24) )
              {
                v15 = *(_QWORD *)(*v6 + 8);
                *(_BYTE *)(v15 + 24) = 1;
                *(_QWORD *)a2 = v11;
                *(_BYTE *)(a2 + 8) = 1;
                return a2;
              }
              v17 = *(__int64 **)(v14 + 8);
              v18 = *v17;
              if ( v14 != *v17 )
                break;
              v18 = v17[2];
              if ( *(_BYTE *)(v18 + 24) )
              {
                if ( j == *(_QWORD *)(v14 + 16) )
                  sub_180120C20(v6, v14);
                *(_BYTE *)(*(_QWORD *)(j + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(j + 8) + 8LL) + 24LL) = 0;
                sub_180120BCC(v6);
              }
              else
              {
LABEL_36:
                *(_BYTE *)(v14 + 24) = 1;
                *(_BYTE *)(v18 + 24) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(j + 8) + 8LL) + 24LL) = 0;
                j = *(_QWORD *)(*(_QWORD *)(j + 8) + 8LL);
              }
            }
            if ( !*(_BYTE *)(v18 + 24) )
              goto LABEL_36;
            if ( j == *(_QWORD *)v14 )
              sub_180120BCC(v6);
            *(_BYTE *)(*(_QWORD *)(j + 8) + 24LL) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(j + 8) + 8LL) + 24LL) = 0;
          }
        }
      }
      *(_QWORD *)(v12 + 16) = a5;
      goto LABEL_12;
    }
    sub_18022C408(a1, a5);
    *(_QWORD *)a2 = i;
    *(_BYTE *)(a2 + 8) = 0;
    result = a2;
  }
  catch ( ... )
  {
    sub_18022C408(v15, a5);
    throw;
  }
  return result;
}
