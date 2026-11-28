/*
 * XREFs of ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180117B60
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180117800 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180088B44 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Uninit_copy@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180118EEC (--$_Uninit_copy@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEAGV-$al.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180119690 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x1801220E4 (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Insert<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  char *v10; // rax
  char *v11; // rsi
  void *v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rbx
  char *v15; // [rsp+30h] [rbp-38h]

  result = a3;
  v6 = (a4 - a3) >> 1;
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v7) >> 1 >= v6 )
    {
      std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
        result,
        a4);
      v14 = 2 * v6;
      result = std::rotate<unsigned short *>(a2, *(_QWORD *)(a1 + 8), v14 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += v14;
    }
    else
    {
      v8 = (v7 - *(_QWORD *)a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v8 < v6 )
        std::_Xlength_error("vector<T> too long");
      v9 = std::vector<unsigned short>::_Grow_to(a1, v8 + v6);
      v10 = (char *)std::_Allocate<unsigned short>(v9);
      v11 = v10;
      v15 = v10;
      try
      {
        memmove_0(v10, *(const void **)a1, 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1));
        v12 = (void *)std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                        a3,
                        a4);
        memmove_0(v12, a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
      }
      catch ( ... )
      {
        operator delete(v15);
        throw;
      }
      v13 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v6;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v11[2 * v9];
      result = (__int64)&v11[2 * v13];
      *(_QWORD *)(a1 + 8) = result;
      *(_QWORD *)a1 = v11;
    }
  }
  return result;
}
