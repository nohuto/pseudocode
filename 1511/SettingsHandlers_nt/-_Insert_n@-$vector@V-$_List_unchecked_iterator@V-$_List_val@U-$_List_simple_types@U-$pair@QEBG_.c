/*
 * XREFs of ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x1802646D8
 * Callers:
 *     ?_Init@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAX_K@Z @ 0x18026463C (-_Init@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@PEAV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@V12@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CF8A0 (--$_Uninit_move@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N.c)
 *     ?_Ufill@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@PEAV32@_KPEBV32@@Z @ 0x180264A88 (-_Ufill@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N@s.c)
 *     ?allocate@?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@_K@Z @ 0x180264ABC (-allocate@-$_Wrap_alloc@U-$_Wrap_alloc@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$.c)
 */

_QWORD *__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        char *a3,
        unsigned __int64 a4,
        void **a5)
{
  __int64 v7; // r13
  __int64 v8; // r15
  char *v9; // r14
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // r12
  unsigned __int64 v18; // rdi
  void *v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r15
  char *v25; // rdi
  char *v26; // rdx
  signed __int64 v27; // r14
  _QWORD *result; // rax
  void *v29; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp+10h]
  char *v31; // [rsp+90h] [rbp+18h]

  v31 = a3;
  v30 = a2;
  v7 = (__int64)&a3[-*(_QWORD *)a1] >> 3;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = *(char **)(a1 + 8);
    if ( (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 3 >= a4 )
    {
      v19 = *a5;
      if ( (v9 - a3) >> 3 >= a4 )
      {
        v24 = 8 * a4;
        v25 = &v9[-8 * a4];
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
                                v25,
                                v9,
                                v9);
        v26 = v31;
        if ( v31 != v25 )
        {
          v27 = v9 - v25;
          do
          {
            v25 -= 8;
            *(_QWORD *)&v25[v27] = *(_QWORD *)v25;
            v26 = v31;
          }
          while ( v31 != v25 );
        }
        if ( v26 != &v26[v24] )
        {
          do
          {
            *(_QWORD *)v26 = v19;
            v26 += 8;
          }
          while ( v26 != &v31[v24] );
        }
      }
      else
      {
        v29 = *a5;
        v20 = 8 * a4;
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          a3,
          v9,
          &a3[8 * a4]);
        try
        {
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Ufill(
            v21,
            *(_QWORD *)(a1 + 8),
            a4 - ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v31) >> 3),
            &v29);
        }
        catch ( ... )
        {
          throw;
        }
        *(_QWORD *)(a1 + 8) += v20;
        v22 = v31;
        v23 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - v20 - (_QWORD)v31 + 7) >> 3;
        if ( (unsigned __int64)v31 > *(_QWORD *)(a1 + 8) - v20 )
          v23 = 0LL;
        if ( v23 )
        {
          do
          {
            *(_QWORD *)v22 = v19;
            v22 += 8;
            ++v8;
          }
          while ( v8 != v23 );
        }
      }
    }
    else
    {
      v10 = (__int64)&v9[-*(_QWORD *)a1] >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v10 < a4 )
        std::_Xlength_error("vector<T> too long");
      v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
      v12 = 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1);
      if ( v12 >= v11 )
        v13 = (v11 >> 1) + v11;
      else
        v13 = 0LL;
      if ( v13 < v10 + a4 )
        v13 = v10 + a4;
      v14 = (_QWORD *)std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::allocate(
                        v12,
                        v13);
      v16 = v14;
      v29 = v14;
      v17 = (__int64)&v31[-*(_QWORD *)a1] >> 3;
      try
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Ufill(
          v15,
          &v14[v17],
          a4,
          a5);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          *(_QWORD **)a1,
          v31,
          v16);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          v31,
          *(_QWORD **)(a1 + 8),
          &v16[v17 + a4]);
      }
      catch ( ... )
      {
        operator delete(v29);
        throw;
      }
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3) + a4;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v16[v13];
      *(_QWORD *)(a1 + 8) = &v16[v18];
      *(_QWORD *)a1 = v16;
    }
  }
  result = v30;
  *v30 = *(_QWORD *)a1 + 8 * v7;
  return result;
}
