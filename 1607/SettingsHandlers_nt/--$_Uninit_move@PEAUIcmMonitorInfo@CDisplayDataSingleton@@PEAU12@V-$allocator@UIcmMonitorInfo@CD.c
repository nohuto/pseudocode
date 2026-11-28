/*
 * XREFs of ??$_Uninit_move@PEAUIcmMonitorInfo@CDisplayDataSingleton@@PEAU12@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@U12@@std@@YAPEAUIcmMonitorInfo@CDisplayDataSingleton@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B8E3C
 * Callers:
 *     ?_Reallocate@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C6030 (-_Reallocate@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDispl.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

CDisplayDataSingleton::IcmMonitorInfo *__fastcall std::_Uninit_move<CDisplayDataSingleton::IcmMonitorInfo *,CDisplayDataSingleton::IcmMonitorInfo *,std::allocator<CDisplayDataSingleton::IcmMonitorInfo>,CDisplayDataSingleton::IcmMonitorInfo>(
        __int64 a1,
        __int64 a2,
        CDisplayDataSingleton::IcmMonitorInfo *a3)
{
  CDisplayDataSingleton::IcmMonitorInfo *v3; // rbx
  CDisplayDataSingleton::IcmMonitorInfo *i; // rbx
  CDisplayDataSingleton::IcmMonitorInfo *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        std::wstring::wstring(v3, a1);
        std::wstring::wstring((char *)v3 + 32, a1 + 32);
        std::wstring::wstring((char *)v3 + 64, a1 + 64);
      }
      v3 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v3 + 96);
      v8 = v3;
      a1 += 96LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)i + 96) )
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(i);
    throw;
  }
  return v3;
}
