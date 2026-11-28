/*
 * XREFs of ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1801223B0
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180122860 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??$_Umove@PEAW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAPEAW4PayloadType@@PEAW42@00@Z @ 0x180118B5C (--$_Umove@PEAW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEA.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        unsigned __int64 a4,
        unsigned int *a5)
{
  __int64 v6; // rax
  __int64 v8; // r13
  __int64 v9; // r14
  _BYTE *v10; // r15
  __int64 v11; // r15
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  char *v14; // r15
  __int64 v15; // r12
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  __int64 v21; // r12
  char *v22; // rdi
  _DWORD *v23; // rcx
  unsigned __int64 v24; // rsi
  int v25; // r8d
  unsigned __int64 i; // rcx
  unsigned __int64 v27; // rdx
  int v28; // r14d
  __int64 v29; // rsi
  char *v30; // rdi
  _DWORD *v31; // rdx
  _QWORD *result; // rax
  void *v33; // [rsp+70h] [rbp+8h]
  int v34; // [rsp+70h] [rbp+8h]

  v6 = (__int64)a3;
  v8 = (__int64)&a3[-*(_QWORD *)a1] >> 2;
  v9 = 0LL;
  if ( a4 )
  {
    v10 = *(_BYTE **)(a1 + 8);
    if ( (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v10) >> 2 >= a4 )
    {
      v20 = (v10 - a3) >> 2;
      if ( v20 >= a4 )
      {
        v28 = *a5;
        v29 = 4 * a4;
        v30 = &v10[-4 * a4];
        *(_QWORD *)(a1 + 8) = std::vector<enum PayloadType>::_Umove<enum PayloadType *>(v20, v30, (__int64)v10, v10);
        memmove_0(&v10[-4 * ((v30 - a3) >> 2)], a3, 4 * ((v30 - a3) >> 2));
        v31 = a3;
        if ( a3 != &a3[v29] )
        {
          do
            *v31++ = v28;
          while ( v31 != (_DWORD *)&a3[v29] );
        }
      }
      else
      {
        v34 = *a5;
        v21 = 4 * a4;
        std::vector<enum PayloadType>::_Umove<enum PayloadType *>(*a5, a3, (__int64)v10, &a3[4 * a4]);
        try
        {
          v22 = *(char **)(a1 + 8);
          v23 = a3;
          v24 = a4 - ((v22 - a3) >> 2);
          if ( v24 )
          {
            v25 = v34;
            for ( i = v24; i; --i )
            {
              *(_DWORD *)v22 = v34;
              v22 += 4;
            }
            v23 = a3;
          }
          else
          {
            v25 = v34;
          }
        }
        catch ( ... )
        {
          throw;
        }
        *(_QWORD *)(a1 + 8) += v21;
        v27 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - v21 - (_QWORD)v23 + 3) >> 2;
        if ( (unsigned __int64)v23 > *(_QWORD *)(a1 + 8) - v21 )
          v27 = 0LL;
        if ( v27 )
        {
          do
          {
            *v23++ = v25;
            ++v9;
          }
          while ( v9 != v27 );
        }
      }
    }
    else
    {
      v11 = (__int64)&v10[-*(_QWORD *)a1] >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v11 < a4 )
        std::_Xlength_error("vector<T> too long");
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = (v12 >> 1) + v12;
      else
        v13 = 0LL;
      if ( v13 < v11 + a4 )
        v13 = v11 + a4;
      v14 = 0LL;
      v33 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v13), (v33 = v14) == 0LL) )
          std::_Xbad_alloc();
        v6 = (__int64)a3;
      }
      v15 = (v6 - *(_QWORD *)a1) >> 2;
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
        std::vector<enum PayloadType>::_Umove<enum PayloadType *>(v17, *(const void **)a1, v6, v14);
        std::vector<enum PayloadType>::_Umove<enum PayloadType *>(v18, a3, *(_QWORD *)(a1 + 8), &v14[4 * v15 + 4 * a4]);
      }
      catch ( ... )
      {
        operator delete(v33);
        throw;
      }
      v19 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + a4;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[4 * v13];
      *(_QWORD *)(a1 + 8) = &v14[4 * v19];
      *(_QWORD *)a1 = v14;
    }
  }
  result = a2;
  *a2 = *(_QWORD *)a1 + 4 * v8;
  return result;
}
