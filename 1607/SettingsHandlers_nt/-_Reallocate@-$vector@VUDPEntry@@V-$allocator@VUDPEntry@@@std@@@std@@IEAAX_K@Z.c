/*
 * XREFs of ?_Reallocate@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C044
 * Callers:
 *     ?_Reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C144 (-_Reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 *     ?reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z @ 0x180173BA0 (-reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVUDPEntry@@PEAV1@V?$allocator@VUDPEntry@@@std@@V1@@std@@YAPEAVUDPEntry@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141744 (--$_Uninit_move@PEAVUDPEntry@@PEAV1@V-$allocator@VUDPEntry@@@std@@V1@@std@@YAPEAVUDPEntry@@PEAV1.c)
 *     ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80 (-_Destroy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z.c)
 */

char *__fastcall std::vector<UDPEntry>::_Reallocate(__int64 *a1, unsigned __int64 a2)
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
    if ( a2 > 0x276276276276276LL
      || (v4 = (CDisplayDataSingleton::IcmMonitorInfo *)operator new(104 * a2), (v8 = v4) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<UDPEntry *,UDPEntry *,std::allocator<UDPEntry>,UDPEntry>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 104;
  if ( *a1 )
  {
    std::vector<UDPEntry>::_Destroy(
      v5,
      (CDisplayDataSingleton::IcmMonitorInfo *)*a1,
      (CDisplayDataSingleton::IcmMonitorInfo *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 104 * a2;
  result = (char *)v4 + 104 * v6;
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
