/*
 * XREFs of ?push_back@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXAEBU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x1800C5E9C
 * Callers:
 *     ?SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800C4794 (-SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U-$pair@_NV-$shared_p.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D9144 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ??0?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z @ 0x1800C2C9C (--0-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800C58F8 (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1 + 24 * v6;
LABEL_11:
      result = std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
                 v7,
                 v8);
    }
  }
  a1[1] += 24LL;
  return result;
}
