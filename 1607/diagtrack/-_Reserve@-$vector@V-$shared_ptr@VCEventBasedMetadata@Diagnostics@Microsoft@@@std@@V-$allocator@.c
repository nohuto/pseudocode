/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180003150
 * Callers:
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800030F8 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ?push_back@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@Z @ 0x1800032BC (-push_back@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180004CEC (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800031C4 (-_Reallocate@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 4;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 4;
    if ( v3 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reallocate(a1, v6);
  }
  return result;
}
