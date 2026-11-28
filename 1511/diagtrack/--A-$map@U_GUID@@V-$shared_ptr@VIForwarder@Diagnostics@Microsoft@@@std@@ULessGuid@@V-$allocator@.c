/*
 * XREFs of ??A?$map@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBU_GUID@@@Z @ 0x1800285C4
 * Callers:
 *     ?AddProducer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040EF4 (-AddProducer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800286F0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Buynode@U?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180028A34 (--$_Buynode@U-$pair@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@-$_Tre.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180028B18 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@s.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::operator[](
        _QWORD *a1,
        __int128 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  std::_Ref_count_base *v7; // rbx
  void (__fastcall *v8)(std::_Ref_count_base *); // rdi
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v11; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  std::_Ref_count_base *v13; // [rsp+70h] [rbp-10h]

  v10[1] = -2LL;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::lower_bound(
    a1,
    &v9,
    a2);
  v4 = v9;
  if ( v9 == *a1 || memcmp_0(a2, (const void *)(v9 + 32), 0x10uLL) < 0 )
  {
    v11 = *a2;
    v13 = 0LL;
    v10[3] = 0LL;
    v12 = 0LL;
    v10[2] = 0LL;
    v5 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode<std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>(
           a1,
           &v11);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_hint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
      a1,
      v10,
      v4,
      v5 + 32,
      v5);
    v4 = v10[0];
    v9 = v10[0];
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, 0xFFFFFFFF) == 1 )
      {
        v7 = v13;
        v8 = **(void (__fastcall ***)(std::_Ref_count_base *))v13;
        if ( (char *)v8 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
          std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v13);
        else
          v8(v13);
        std::_Ref_count_base::_Decwref(v7);
      }
      v4 = v9;
    }
  }
  return v4 + 48;
}
