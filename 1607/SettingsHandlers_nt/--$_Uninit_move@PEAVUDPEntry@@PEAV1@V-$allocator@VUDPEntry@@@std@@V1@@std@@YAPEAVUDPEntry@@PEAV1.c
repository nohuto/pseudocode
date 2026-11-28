/*
 * XREFs of ??$_Uninit_move@PEAVUDPEntry@@PEAV1@V?$allocator@VUDPEntry@@@std@@V1@@std@@YAPEAVUDPEntry@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141744
 * Callers:
 *     ?_Reallocate@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C044 (-_Reallocate@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 */

CDisplayDataSingleton::IcmMonitorInfo *__fastcall std::_Uninit_move<UDPEntry *,UDPEntry *,std::allocator<UDPEntry>,UDPEntry>(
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
        UDPEntry::UDPEntry(v3, a1);
      v3 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v3 + 104);
      v8 = v3;
      a1 += 104LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)i + 104) )
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(i);
    throw;
  }
  return v3;
}
