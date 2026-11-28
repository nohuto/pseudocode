/*
 * XREFs of ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU?$_Wrap_alloc@V?$allocator@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180174668
 * Callers:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x180174748 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v3; // rdx

  v3 = 4LL;
  try
  {
    do
    {
      if ( a1 )
        *a1 = *a3;
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
