/*
 * XREFs of ??$_Uninit_alloc_fill_n1@PEAI_KV?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18012AE78
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x18012BAF8 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV-$allocator@_N@1@@Z.c)
 *     std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x180174E9C (std--vector_unsigned_int_std--allocator_bool___--_Resize__lambda_d62028848358d3f71c2955cef7141c4.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_alloc_fill_n1<unsigned int *,unsigned __int64,std::allocator<unsigned int>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  try
  {
    for ( ; a2; --a2 )
    {
      if ( a1 )
        *a1 = *a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
