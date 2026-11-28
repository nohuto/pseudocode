/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x180174748
 * Callers:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801747C0 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18011E02C (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU?$_Wrap_alloc@V?$allocator@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180174668 (--$_Uninit_alloc_fill_n1@PEAK_KV-$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU-$_Wrap_alloc@V-$al.c)
 */

_QWORD *__fastcall std::vector<unsigned long>::vector<unsigned long>(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<unsigned long>::_Buy(a1, 4uLL) )
  {
    try
    {
      a1[1] = std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
                (_DWORD *)*a1,
                v5,
                a3);
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy((__int64)a1);
      throw;
    }
  }
  return a1;
}
