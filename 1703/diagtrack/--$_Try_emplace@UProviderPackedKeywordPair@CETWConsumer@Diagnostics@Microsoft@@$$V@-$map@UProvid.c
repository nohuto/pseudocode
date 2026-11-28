/*
 * XREFs of ??$_Try_emplace@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18006AF74
 * Callers:
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18006B144 (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18006B26C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@CETWConsumer.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,>(
        __int64 *a1,
        __int64 a2,
        const void *a3)
{
  __int64 *v3; // rbx
  __int64 *v7; // rbp
  __int64 *v8; // rdi
  __int64 v10; // rax
  const void *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 *)*a1;
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0((char *)v8 + 28, a3, 0x14uLL) < 0 )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( v7 == v3 || memcmp_0(a3, (char *)v7 + 28, 0x14uLL) < 0 )
  {
    v11 = a3;
    v10 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair &&>,std::tuple<>>(
            a1,
            a2,
            &v11);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
      (int)a1,
      (int)&v11,
      (int)v7,
      (void *)(v10 + 28),
      (void *)v10);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
