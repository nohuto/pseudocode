/*
 * XREFs of ?push_back@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18003D848
 * Callers:
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18003D40C (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D494C (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7AAC (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180088B90 (-_Reserve@-$vector@PEAVITrigger@Diagnostics@Microsoft@@V-$allocator@PEAVITrigger@Diagnostics@Mic.c)
 */

unsigned __int64 __fastcall std::vector<unsigned __int64>::push_back(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rdx

  result = a1[1];
  if ( (unsigned __int64)a2 < result && *a1 <= (unsigned __int64)a2 )
  {
    v6 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve();
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      result = *a1;
      *v7 = *(_QWORD *)(*a1 + 8 * v6);
    }
  }
  else
  {
    if ( result == a1[2] )
      result = std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve();
    v5 = (unsigned __int64 *)a1[1];
    if ( v5 )
    {
      result = *a2;
      *v5 = *a2;
    }
  }
  a1[1] += 8LL;
  return result;
}
