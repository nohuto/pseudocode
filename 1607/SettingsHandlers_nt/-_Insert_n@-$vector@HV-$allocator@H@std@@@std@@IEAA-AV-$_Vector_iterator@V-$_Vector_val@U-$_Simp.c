/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180272570
 * Callers:
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x180279330 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ??$_Umove@PEAH@?$vector@HV?$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z @ 0x180240618 (--$_Umove@PEAH@-$vector@HV-$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z.c)
 *     ?_Grow_to@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z @ 0x180244718 (-_Grow_to@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z.c)
 */

_QWORD *__fastcall std::vector<int>::_Insert_n(const void **a1, _QWORD *a2, _BYTE *a3, unsigned __int64 a4, int *a5)
{
  __int64 v6; // rdi
  __int64 v8; // r14
  _BYTE *v9; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r13
  char *v14; // r15
  __int64 v15; // r12
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  int v20; // r13d
  __int64 v21; // r12
  char *v22; // rdi
  char *v23; // rcx
  unsigned __int64 v24; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v26; // rdx
  int v27; // r14d
  __int64 v28; // rsi
  char *v29; // rdi
  _DWORD *v30; // rdx
  _QWORD *result; // rax
  void *v32; // [rsp+70h] [rbp+8h]
  __int64 v35; // [rsp+88h] [rbp+20h]

  v6 = (__int64)a3;
  v35 = (a3 - (_BYTE *)*a1) >> 2;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = a1[1];
    if ( ((_BYTE *)a1[2] - v9) >> 2 >= a4 )
    {
      if ( (v9 - a3) >> 2 >= a4 )
      {
        v27 = *a5;
        v28 = 4 * a4;
        v29 = &v9[-4 * a4];
        a1[1] = std::vector<int>::_Umove<int *>((__int64)a1, v29, (__int64)a1[1], (void *)a1[1]);
        memmove_0(&v9[-4 * ((v29 - a3) >> 2)], a3, 4 * ((v29 - a3) >> 2));
        v30 = a3;
        if ( a3 != &a3[v28] )
        {
          do
            *v30++ = v27;
          while ( v30 != (_DWORD *)&a3[v28] );
        }
      }
      else
      {
        v20 = *a5;
        v21 = 4 * a4;
        std::vector<int>::_Umove<int *>((__int64)a1, a3, (__int64)a1[1], &a3[4 * a4]);
        try
        {
          v22 = (char *)a1[1];
          v23 = a3;
          v24 = a4 - ((v22 - a3) >> 2);
          if ( v24 )
          {
            for ( i = v24; i; --i )
            {
              *(_DWORD *)v22 = v20;
              v22 += 4;
            }
            v23 = a3;
          }
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] = (char *)a1[1] + v21;
        v26 = (unsigned __int64)((char *)a1[1] - v21 - v23 + 3) >> 2;
        if ( v23 > (char *)a1[1] - v21 )
          v26 = 0LL;
        if ( v26 )
        {
          do
          {
            *(_DWORD *)v23 = v20;
            v23 += 4;
            ++v8;
          }
          while ( v8 != v26 );
        }
      }
    }
    else
    {
      v10 = (v9 - (_BYTE *)*a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < a4 )
        std::_Xlength_error("vector<T> too long");
      v11 = std::vector<enum PayloadType>::_Grow_to(a1, v10 + a4);
      v13 = v11;
      v14 = 0LL;
      v32 = 0LL;
      if ( v11 )
      {
        if ( v11 > v12 || (v14 = (char *)operator new(4 * v11), (v32 = v14) == 0LL) )
          std::_Xbad_alloc();
        v6 = (__int64)a3;
      }
      v15 = (v6 - (__int64)*a1) >> 2;
      try
      {
        v16 = &v14[4 * v15];
        v17 = a4;
        if ( a4 )
        {
          do
          {
            *(_DWORD *)v16 = *a5;
            v16 += 4;
            --v17;
          }
          while ( v17 );
          v6 = (__int64)a3;
        }
        std::vector<int>::_Umove<int *>(v17, *a1, v6, v14);
        std::vector<int>::_Umove<int *>(v18, a3, (__int64)a1[1], &v14[4 * v15 + 4 * a4]);
      }
      catch ( ... )
      {
        operator delete(v32);
        throw;
      }
      v19 = (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v14[4 * v13];
      a1[1] = &v14[4 * v19];
      *a1 = v14;
    }
  }
  result = a2;
  *a2 = (char *)*a1 + 4 * v35;
  return result;
}
