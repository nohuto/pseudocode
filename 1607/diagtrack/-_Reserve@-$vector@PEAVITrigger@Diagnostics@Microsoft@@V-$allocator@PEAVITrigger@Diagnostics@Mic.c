/*
 * XREFs of ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180088B90
 * Callers:
 *     ?push_back@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18003D848 (-push_back@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180086C38 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 * Callees:
 *     ?_Reallocate@?$vector@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x180088AC8 (-_Reallocate@-$vector@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<unsigned __int64>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
