/*
 * XREFs of std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x1801798A0
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18017A1D8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAI_KV?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800F4674 (--$_Uninit_alloc_fill_n1@PEAI_KV-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU-$_Wrap_alloc@V-$al.c)
 *     ?_Calculate_growth@?$vector@IV?$allocator@_N@std@@@std@@AEBA_K_K@Z @ 0x180179ED0 (-_Calculate_growth@-$vector@IV-$allocator@_N@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@IV?$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z @ 0x180179F04 (-_Change_array@-$vector@IV-$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z.c)
 */

unsigned __int64 __fastcall std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  const void *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r15
  _DWORD *v10; // r14

  v6 = *(const void **)a1;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
  result = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2;
  if ( a2 <= result )
  {
    if ( a2 <= v7 )
    {
      if ( a2 == v7 )
        return result;
      result = (unsigned __int64)v6 + 4 * a2;
    }
    else
    {
      result = (unsigned __int64)std::_Uninit_alloc_fill_n1<unsigned int *,unsigned __int64,std::allocator<unsigned int>>(
                                   *(_DWORD **)(a1 + 8),
                                   a2 - v7,
                                   *(_DWORD **)(a3 + 8));
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<unsigned int>::_Calculate_growth(a1);
    v10 = std::_Allocate(v9, 4uLL, 1);
    try
    {
      std::_Uninit_alloc_fill_n1<unsigned int *,unsigned __int64,std::allocator<unsigned int>>(
        &v10[v7],
        a2 - v7,
        *(_DWORD **)(a3 + 8));
      memmove(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate((char *)v10, v9, 4uLL);
      throw;
    }
    return std::vector<unsigned int>::_Change_array(a1, v10, a2, v9);
  }
  return result;
}
