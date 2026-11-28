/*
 * XREFs of ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180067564
 * Callers:
 *     _lambda_deb91c232330fbe76e26ec60b031a14a_::operator() @ 0x180025D40 (_lambda_deb91c232330fbe76e26ec60b031a14a_--operator().c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180025D10 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?insert@?$unordered_set@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800677FC (-insert@-$unordered_set@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagno.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180067BC0 (-_Reserve@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??A?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180067CF8 (--A-$unordered_map@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMetadataEngine::RegisterForEventUpdates(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  std::_Ref_count_base *v10; // rsi
  void (__fastcall *v11)(std::_Ref_count_base *); // rbp
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbp
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-38h]
  char v16[24]; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(__int64 **)(*a2 + 16LL);
  v5 = *(__int64 **)(*a2 + 24LL);
  while ( v4 != v5 )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v14, v4);
    v6 = (_QWORD *)std::unordered_map<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>::operator[](
                     a1 + 208,
                     &v14);
    v7 = v6[1];
    if ( (unsigned __int64)a2 >= v7 || *v6 > (unsigned __int64)a2 )
    {
      if ( v7 == v6[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve(v6);
      v8 = (_QWORD *)v6[1];
      if ( v8 )
      {
        v9 = a2;
LABEL_8:
        std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(v8, v9);
      }
    }
    else
    {
      v12 = (unsigned __int64)a2 - *v6;
      if ( v7 == v6[2] )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reserve(v6);
      v13 = *v6 + (v12 & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = (_QWORD *)v6[1];
      if ( v8 )
      {
        v9 = (_QWORD *)v13;
        goto LABEL_8;
      }
    }
    v6[1] += 16LL;
    std::unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::insert(
      a1 + 144,
      v16,
      &v14);
    if ( v15 && _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 2, 0xFFFFFFFF) == 1 )
    {
      v10 = v15;
      v11 = **(void (__fastcall ***)(std::_Ref_count_base *))v15;
      if ( (char *)v11 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v15);
      }
      else if ( (char *)v11 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v15);
      }
      else
      {
        v11(v15);
      }
      std::_Ref_count_base::_Decwref(v10);
    }
    v4 += 2;
  }
}
