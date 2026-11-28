/*
 * XREFs of ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180041200
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180043D9C (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18004D170 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$insert@U?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D3610 (--$insert@U-$pair@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@-$_Tree@V-$_Tmap_tr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](
        __int64 **a1,
        _BYTE *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rbx
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)(*a1)[1];
  v3 = *a1;
  while ( !*((_BYTE *)v2 + 25) )
  {
    if ( *((_BYTE *)v2 + 32) >= *a2 )
    {
      v3 = v2;
      v2 = (__int64 *)*v2;
    }
    else
    {
      v2 = (__int64 *)v2[2];
    }
  }
  if ( v3 == *a1 || *a2 < *((_BYTE *)v3 + 32) )
  {
    v6[0] = *a2;
    v7[1] = 0LL;
    v7[0] = 0LL;
    v3 = *(__int64 **)((__int64 (__fastcall *)(__int64 **, char *, __int64 *, _BYTE *, __int64, _QWORD, _QWORD))std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::insert<std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>>)(
                        a1,
                        &v8,
                        v3,
                        v6,
                        -2LL,
                        0LL,
                        0LL);
    std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(v7);
    std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(&v5);
  }
  return v3 + 5;
}
