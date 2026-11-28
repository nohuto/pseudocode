/*
 * XREFs of ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x18012F08C
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18012F53C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ??$_Umove@PEAH@?$vector@HV?$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z @ 0x180240618 (--$_Umove@PEAH@-$vector@HV-$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::_Insert_n(
        _QWORD *a1,
        _QWORD *a2,
        char *a3,
        unsigned __int64 a4,
        unsigned int *a5)
{
  char *v6; // rax
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r15
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  char *v14; // r15
  __int64 v15; // r12
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  __int64 v21; // r12
  char *v22; // rdi
  char *v23; // rcx
  unsigned __int64 v24; // rsi
  int v25; // r8d
  unsigned __int64 j; // rcx
  unsigned __int64 v27; // rdx
  int v28; // r14d
  __int64 v29; // rsi
  __int64 v30; // rdi
  char *i; // rdx
  _QWORD *result; // rax
  __int64 v33; // [rsp+20h] [rbp-48h]
  void *v34; // [rsp+70h] [rbp+8h]
  int v35; // [rsp+70h] [rbp+8h]

  v6 = a3;
  v8 = (__int64)&a3[-*a1] >> 2;
  v9 = 0LL;
  if ( a4 )
  {
    v10 = a1[1];
    if ( (a1[2] - v10) >> 2 >= a4 )
    {
      v20 = (v10 - (__int64)a3) >> 2;
      if ( v20 >= a4 )
      {
        v28 = *a5;
        v29 = 4 * a4;
        v30 = v10 - 4 * a4;
        a1[1] = std::vector<int>::_Umove<int *>(v20, v30, v10, v10, -2LL);
        memmove_0((void *)(v10 - 4 * ((v30 - (__int64)a3) >> 2)), a3, 4 * ((v30 - (__int64)a3) >> 2));
        for ( i = a3; i != &a3[v29]; i += 4 )
          *(_DWORD *)i = v28;
      }
      else
      {
        v35 = *a5;
        v21 = 4 * a4;
        std::vector<int>::_Umove<int *>(*a5, a3, v10, &a3[4 * a4], -2LL);
        try
        {
          v22 = (char *)a1[1];
          v23 = a3;
          v24 = a4 - ((v22 - a3) >> 2);
          if ( v24 )
          {
            v25 = v35;
            for ( j = v24; j; --j )
            {
              *(_DWORD *)v22 = v35;
              v22 += 4;
            }
            v23 = a3;
          }
          else
          {
            v25 = v35;
          }
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] += v21;
        v27 = (unsigned __int64)(a1[1] - v21 - (_QWORD)v23 + 3) >> 2;
        if ( (unsigned __int64)v23 > a1[1] - v21 )
          v27 = 0LL;
        if ( v27 )
        {
          do
          {
            *(_DWORD *)v23 = v25;
            v23 += 4;
            ++v9;
          }
          while ( v9 != v27 );
        }
      }
    }
    else
    {
      v11 = (v10 - *a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v11 < a4 )
        std::_Xlength_error("vector<T> too long");
      v12 = (__int64)(a1[2] - *a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = (v12 >> 1) + v12;
      else
        v13 = 0LL;
      if ( v13 < v11 + a4 )
        v13 = v11 + a4;
      v14 = 0LL;
      v34 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v13), (v34 = v14) == 0LL) )
          std::_Xbad_alloc();
        v6 = a3;
      }
      v15 = (__int64)&v6[-*a1] >> 2;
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
          v6 = a3;
        }
        std::vector<int>::_Umove<int *>(v17, *a1, v6, v14, -2LL);
        std::vector<int>::_Umove<int *>(v18, a3, a1[1], &v14[4 * v15 + 4 * a4], v33);
      }
      catch ( ... )
      {
        operator delete(v34);
        throw;
      }
      v19 = ((__int64)(a1[1] - *a1) >> 2) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v14[4 * v13];
      a1[1] = &v14[4 * v19];
      *a1 = v14;
    }
  }
  result = a2;
  *a2 = *a1 + 4 * v8;
  return result;
}
