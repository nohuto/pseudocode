/*
 * XREFs of ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800EC1C4
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800ECA94 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        unsigned __int64 a4,
        int *a5)
{
  _DWORD *v6; // rsi
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  __int64 v15; // r15
  char *v16; // rdx
  unsigned __int64 j; // rcx
  unsigned __int64 v18; // rbx
  int v19; // r13d
  _DWORD *v20; // rdi
  unsigned __int64 v21; // rbx
  unsigned __int64 i; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  _DWORD *v25; // rdi
  int v26; // r13d
  __int64 v27; // rbx
  _DWORD *v28; // rax
  _QWORD *result; // rax
  void *v30; // [rsp+60h] [rbp+8h]
  __int64 v31; // [rsp+60h] [rbp+8h]

  v6 = a3;
  v8 = ((__int64)a3 - *(_QWORD *)a1) >> 2;
  if ( a4 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v9) >> 2 >= a4 )
    {
      if ( (v9 - (__int64)a3) >> 2 >= a4 )
      {
        v26 = *a5;
        v27 = 4 * a4;
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), (const void *)(v9 - 4 * a4), 4 * a4) + 4 * a4;
        memmove_0((void *)(v9 - 4 * ((v9 - v27 - (__int64)v6) >> 2)), v6, 4 * ((v9 - v27 - (__int64)v6) >> 2));
        v28 = &v6[(unsigned __int64)v27 / 4];
        while ( v6 != v28 )
          *v6++ = v26;
      }
      else
      {
        v19 = *a5;
        v31 = 4 * a4;
        memmove_0(&a3[a4], a3, 4 * ((v9 - (__int64)a3) >> 2));
        try
        {
          v20 = *(_DWORD **)(a1 + 8);
          v21 = a4 - (v20 - v6);
          if ( v21 )
          {
            for ( i = v21; i; --i )
              *v20++ = v19;
          }
        }
        catch ( ... )
        {
          throw;
        }
        *(_QWORD *)(a1 + 8) += v31;
        v23 = *(_QWORD *)(a1 + 8) - v31;
        v24 = (v23 - (unsigned __int64)v6 + 3) >> 2;
        if ( (unsigned __int64)v6 > v23 )
          v24 = 0LL;
        if ( v24 )
        {
          v25 = v6;
          while ( v24 )
          {
            *v25++ = v19;
            --v24;
          }
        }
      }
    }
    else
    {
      v10 = (v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < a4 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + a4;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v30 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v30 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      v15 = ((__int64)v6 - *(_QWORD *)a1) >> 2;
      try
      {
        v16 = &v14[4 * v15];
        for ( j = a4; j; --j )
        {
          *(_DWORD *)v16 = *a5;
          v16 += 4;
        }
        memmove_0(v14, *(const void **)a1, ((unsigned __int64)v6 - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove_0(&v14[4 * v15 + 4 * a4], v6, (*(_QWORD *)(a1 + 8) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        operator delete(v30);
        throw;
      }
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + a4;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[4 * v11];
      *(_QWORD *)(a1 + 8) = &v14[4 * v18];
      *(_QWORD *)a1 = v14;
    }
  }
  result = a2;
  *a2 = *(_QWORD *)a1 + 4 * v8;
  return result;
}
