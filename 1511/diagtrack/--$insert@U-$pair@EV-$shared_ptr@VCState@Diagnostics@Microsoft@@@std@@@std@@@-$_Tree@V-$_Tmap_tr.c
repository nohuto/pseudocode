/*
 * XREFs of ??$insert@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D3610
 * Callers:
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180041200 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18005F400 (--$_Insert_hint@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     ??$_Buynode@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18005F650 (--$_Buynode@U-$pair@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@-$_Tree_buy@U-$pa.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::insert<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax

  v6 = std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>(
         (__int64)a1,
         a4);
  std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_hint<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
    a1,
    a2,
    a3,
    (unsigned __int8 *)(v6 + 32),
    (__int64 *)v6);
  return a2;
}
