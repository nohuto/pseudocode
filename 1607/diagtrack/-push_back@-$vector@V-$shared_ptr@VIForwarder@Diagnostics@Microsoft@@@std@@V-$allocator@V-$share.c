/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@Z @ 0x1800032BC
 * Callers:
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003098C (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800BA374 (-GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIFo.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180003150 (-_Reserve@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::push_back(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rdi
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi

  result = a1[1];
  v3 = a2;
  if ( a2 >= result || *a1 > a2 )
  {
    if ( result == a1[2] )
      result = std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve(a1);
    v5 = a1[1];
    if ( v5 )
      goto LABEL_5;
  }
  else
  {
    v6 = a2 - *a1;
    if ( result == a1[2] )
      result = std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve(a1);
    v5 = a1[1];
    if ( v5 )
    {
      v3 = *a1 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_5:
      result = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v5, v3);
    }
  }
  a1[1] += 16LL;
  return result;
}
