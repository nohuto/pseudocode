/*
 * XREFs of ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34
 * Callers:
 *     ??$_Construct@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXPEBE0@Z @ 0x180080A08 (--$_Construct@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXPEBE0@Z.c)
 * Callees:
 *     ??$_Umove@PEAN@?$vector@NV?$allocator@N@std@@@std@@IEAAPEANPEAN00@Z @ 0x180080B68 (--$_Umove@PEAN@-$vector@NV-$allocator@N@std@@@std@@IEAAPEANPEAN00@Z.c)
 *     ??$_Uninit_copy@PEBEPEANV?$allocator@N@std@@@std@@YAPEANPEBE0PEANAEAU?$_Wrap_alloc@V?$allocator@N@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180080B98 (--$_Uninit_copy@PEBEPEANV-$allocator@N@std@@@std@@YAPEANPEBE0PEANAEAU-$_Wrap_alloc@V-$allocator@.c)
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IEBA_K_K@Z @ 0x180080BF0 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$rotate@PEAN@std@@YAPEANPEAN00@Z @ 0x1800C2D08 (--$rotate@PEAN@std@@YAPEANPEAN00@Z.c)
 */

void __fastcall std::vector<double>::_Insert<unsigned char const *>(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // r10
  unsigned __int64 v14; // r14
  char *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  __int64 v19; // rbx
  void *v21; // [rsp+80h] [rbp+18h]

  v7 = a4 - a3;
  if ( a4 != a3 )
  {
    v8 = a1[1];
    if ( (a1[2] - v8) >> 3 >= v7 )
    {
      std::_Uninit_copy<unsigned char const *,double *,std::allocator<double>>(a3, a4);
      v19 = 8 * v7;
      std::rotate<double *>(a2, a1[1], v19 + a1[1]);
      a1[1] += v19;
    }
    else
    {
      v9 = (v8 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v9 < v7 )
        JsonThrowLengthError("vector<T> too long");
      v10 = std::vector<double>::_Grow_to(a1, v9 + v7);
      v14 = v10;
      v15 = 0LL;
      v21 = 0LL;
      if ( v10 )
      {
        if ( v10 > v12 || (v15 = (char *)operator new(8 * v10), (v21 = v15) == 0LL) )
          std::_Xbad_alloc();
        v13 = a2;
      }
      try
      {
        std::vector<double>::_Umove<double *>(v11, *a1, v13, v15);
        v16 = std::_Uninit_copy<unsigned char const *,double *,std::allocator<double>>(a3, a4);
        std::vector<double>::_Umove<double *>(v17, a2, a1[1], v16);
      }
      catch ( ... )
      {
        operator delete(v21);
        throw;
      }
      v18 = ((__int64)(a1[1] - *a1) >> 3) + v7;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v15[8 * v14];
      a1[1] = &v15[8 * v18];
      *a1 = v15;
    }
  }
}
