/*
 * XREFs of ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x18012774C
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180127BA8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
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
  unsigned __int64 v19; // r8
  int v20; // r15d
  _DWORD *v22; // rdi
  unsigned __int64 v23; // rbx
  unsigned __int64 i; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  _DWORD *v27; // rdi
  int v28; // r13d
  __int64 v29; // rbx
  _DWORD *v30; // rax
  _QWORD *result; // rax
  void *v32; // [rsp+60h] [rbp+8h]

  v6 = a3;
  v8 = ((__int64)a3 - *(_QWORD *)a1) >> 2;
  if ( a4 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v9) >> 2 >= a4 )
    {
      v19 = (v9 - (__int64)a3) >> 2;
      if ( v19 >= a4 )
      {
        v28 = *a5;
        v29 = 4 * a4;
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), (const void *)(v9 - 4 * a4), 4 * a4) + 4 * a4;
        memmove_0((void *)(v9 - 4 * ((v9 - v29 - (__int64)v6) >> 2)), v6, 4 * ((v9 - v29 - (__int64)v6) >> 2));
        v30 = &v6[(unsigned __int64)v29 / 4];
        while ( v6 != v30 )
          *v6++ = v28;
      }
      else
      {
        v20 = *a5;
        memmove_0(&v6[a4], v6, 4 * v19);
        try
        {
          v22 = *(_DWORD **)(a1 + 8);
          v23 = a4 - (v22 - v6);
          if ( v23 )
          {
            for ( i = v23; i; --i )
              *v22++ = v20;
          }
        }
        catch ( ... )
        {
          throw;
        }
        v25 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v25 + 4 * a4;
        v26 = (v25 - (unsigned __int64)v6 + 3) >> 2;
        if ( (unsigned __int64)v6 > v25 )
          v26 = 0LL;
        if ( v26 )
        {
          v27 = v6;
          while ( v26 )
          {
            *v27++ = v20;
            --v26;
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
      v32 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v32 = v14) == 0LL) )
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
        operator delete(v32);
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
