/*
 * XREFs of ?_Reallocate@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C6030
 * Callers:
 *     ?_Reserve@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C61F0 (-_Reserve@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayD.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUIcmMonitorInfo@CDisplayDataSingleton@@PEAU12@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@U12@@std@@YAPEAUIcmMonitorInfo@CDisplayDataSingleton@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B8E3C (--$_Uninit_move@PEAUIcmMonitorInfo@CDisplayDataSingleton@@PEAU12@V-$allocator@UIcmMonitorInfo@CD.c)
 *     ?_Destroy@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAXPEAUIcmMonitorInfo@CDisplayDataSingleton@@0@Z @ 0x1800C5614 (-_Destroy@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayD.c)
 */

char *__fastcall std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  CDisplayDataSingleton::IcmMonitorInfo *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  CDisplayDataSingleton::IcmMonitorInfo *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x2AAAAAAAAAAAAAALL
      || (v4 = (CDisplayDataSingleton::IcmMonitorInfo *)operator new(96 * a2), (v8 = v4) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<CDisplayDataSingleton::IcmMonitorInfo *,CDisplayDataSingleton::IcmMonitorInfo *,std::allocator<CDisplayDataSingleton::IcmMonitorInfo>,CDisplayDataSingleton::IcmMonitorInfo>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 96;
  if ( *a1 )
  {
    std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Destroy(
      v5,
      (CDisplayDataSingleton::IcmMonitorInfo *)*a1,
      (CDisplayDataSingleton::IcmMonitorInfo *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 96 * a2;
  result = (char *)v4 + 96 * v6;
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
