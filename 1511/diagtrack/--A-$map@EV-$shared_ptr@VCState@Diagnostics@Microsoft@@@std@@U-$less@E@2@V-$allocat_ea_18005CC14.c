/*
 * XREFs of ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@AEBE@Z @ 0x18005CC14
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18004D170 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18005F400 (--$_Insert_hint@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     ??$_Buynode@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18005F650 (--$_Buynode@U-$pair@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@-$_Tree_buy@U-$pa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](
        __int64 **a1,
        _BYTE *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]
  std::_Ref_count_base *v10; // [rsp+58h] [rbp-10h]
  __int64 *v11; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_BYTE *)v3 + 32) < *a2 )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  if ( v4 == *a1 || *a2 < *((_BYTE *)v4 + 32) )
  {
    v8[0] = *a2;
    v10 = 0LL;
    v9 = 0LL;
    v5 = std::_Tree_buy<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>::_Buynode<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>(
           a1,
           v8);
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Insert_hint<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>> &,std::_Tree_node<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>,void *> *>(
      v2,
      (unsigned int)&v11,
      (_DWORD)v4,
      v5 + 32,
      v5);
    v4 = v11;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10, v6);
  }
  return v4 + 5;
}
