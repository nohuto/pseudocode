/*
 * XREFs of ??1?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAA34
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$5 @ 0x180094DEC (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180044460 (-_Tidy@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V.c)
 */

void __fastcall std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::~map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Tidy(a1);
  operator delete(*a1);
}
