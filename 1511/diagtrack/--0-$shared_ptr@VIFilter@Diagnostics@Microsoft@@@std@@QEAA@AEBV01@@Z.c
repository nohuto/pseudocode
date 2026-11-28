/*
 * XREFs of ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA9FC
 * Callers:
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004ED20 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ??0?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z @ 0x1800D3A04 (--0-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800BFD54 (-_Reset0@-$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsof.c)
 */

__int64 *__fastcall std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<Microsoft::Diagnostics::IFilter>::_Reset0(a1, v4, v3);
  return a1;
}
