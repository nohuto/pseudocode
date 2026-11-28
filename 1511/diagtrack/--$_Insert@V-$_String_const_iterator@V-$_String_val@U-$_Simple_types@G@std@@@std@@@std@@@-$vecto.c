/*
 * XREFs of ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180108894
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1801086F0 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800B6C38 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x1800F7DC8 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800F97A4 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x1800FD71C (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 *     ??$_Uninit_copy@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180108D04 (--$_Uninit_copy@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEA.c)
 */

__int16 *__fastcall std::vector<unsigned short>::_Insert<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        const void **a1,
        __int16 *a2,
        __int16 *a3,
        __int64 a4)
{
  __int16 *result; // rax
  unsigned __int64 v6; // rbx
  _BYTE *v7; // r8
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  char *v10; // rax
  __int64 v11; // rcx
  char *v12; // rsi
  void *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rbx
  char *v17; // [rsp+30h] [rbp-28h]

  result = a3;
  v6 = (a4 - (__int64)a3) >> 1;
  if ( v6 )
  {
    v7 = a1[1];
    if ( ((_BYTE *)a1[2] - v7) >> 1 >= v6 )
    {
      std::_Uninit_copy<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
        result,
        a4);
      v16 = 2 * v6;
      result = std::rotate<unsigned short *>(a2, (__int64)a1[1], (__int16 *)((char *)a1[1] + v16));
      a1[1] = (char *)a1[1] + v16;
    }
    else
    {
      v8 = (v7 - (_BYTE *)*a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v8 < v6 )
        JsonThrowLengthError("vector<T> too long");
      v9 = std::vector<unsigned short>::_Grow_to(a1, v8 + v6);
      v10 = (char *)std::_Allocate<unsigned short>(v9);
      v12 = v10;
      v17 = v10;
      try
      {
        std::vector<unsigned short>::_Umove<unsigned short *>(v11, *a1, (__int64)a2, v10);
        v13 = (void *)std::_Uninit_copy<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                        a3,
                        a4);
        std::vector<unsigned short>::_Umove<unsigned short *>(v14, a2, (__int64)a1[1], v13);
      }
      catch ( ... )
      {
        operator delete(v17);
        throw;
      }
      v15 = (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1) + v6;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v12[2 * v9];
      result = (__int16 *)&v12[2 * v15];
      a1[1] = result;
      *a1 = v12;
    }
  }
  return result;
}
