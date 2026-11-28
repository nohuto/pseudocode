/*
 * XREFs of ??$_Uninit_copy@PEAVUDPEntry@@PEAV1@V?$allocator@VUDPEntry@@@std@@@std@@YAPEAVUDPEntry@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141690
 * Callers:
 *     ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140 (--4-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0UDPEntry@@QEAA@AEBV0@@Z @ 0x1801453D0 (--0UDPEntry@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
UDPEntry *__fastcall std::_Uninit_copy<UDPEntry *,UDPEntry *,std::allocator<UDPEntry>>(
        struct UDPEntry *a1,
        struct UDPEntry *a2,
        UDPEntry *a3)
{
  UDPEntry *v3; // rbx
  CDisplayDataSingleton::IcmMonitorInfo *i; // rbx
  UDPEntry *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        UDPEntry::UDPEntry(v3, a1);
      v3 = (UDPEntry *)((char *)v3 + 104);
      v8 = v3;
      a1 = (struct UDPEntry *)((char *)a1 + 104);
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
