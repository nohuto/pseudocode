/*
 * XREFs of ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAU?$_Wrap_alloc@V?$allocator@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18006E594
 * Callers:
 *     ??0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032340 (--0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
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
