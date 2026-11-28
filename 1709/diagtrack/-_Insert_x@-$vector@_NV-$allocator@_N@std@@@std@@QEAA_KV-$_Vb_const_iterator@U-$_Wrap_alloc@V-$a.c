/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18017A1D8
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18017A01C (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x1801797E4 (--$_Copy_backward_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@.c)
 *     std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x1801798A0 (std--vector_unsigned_int_std--allocator_bool___--_Resize__lambda_d62028848358d3f71c2955cef7141c4.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18017A344 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r10
  __int128 *v8; // rax
  __int128 v9; // xmm0
  _QWORD *v11; // [rsp+30h] [rbp-50h] BYREF
  int *v12; // [rsp+38h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v16; // [rsp+70h] [rbp-10h] BYREF
  int v17; // [rsp+90h] [rbp+10h] BYREF

  v5 = a2[1] + 32 * ((__int64)(*a2 - *a1) >> 2);
  if ( a3 )
  {
    v6 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v6 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v17 = 0;
    v11 = a1;
    v12 = &v17;
    std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___(
      (__int64)a1,
      (v6 + a3 + 31) >> 5,
      (__int64)&v11);
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v13);
      a1[3] = v7 + a3;
      v8 = (__int128 *)std::vector<bool>::end(a1, v15);
      v12 = 0LL;
      v11 = (_QWORD *)*a1;
      if ( v5 >= 0 )
        v11 = (_QWORD *)((char *)v11 + 4 * ((unsigned __int64)v5 >> 5));
      else
        v11 = (_QWORD *)((char *)v11 - 4LL - 4 * ((unsigned __int64)~v5 >> 5));
      v9 = *v8;
      v12 = (int *)(v5 & 0x1F);
      v14 = v9;
      std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v16,
        &v11,
        &v13,
        &v14);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v5;
}
