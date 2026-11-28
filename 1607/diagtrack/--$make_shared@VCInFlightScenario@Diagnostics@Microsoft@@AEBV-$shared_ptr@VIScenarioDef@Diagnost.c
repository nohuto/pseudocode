/*
 * XREFs of ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800C6F4C
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2CC8 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,_GUID &>(
        _QWORD *a1,
        __int64 *a2,
        GUID *a3)
{
  GUID *v6; // rdi
  __int64 *v7; // rax
  _QWORD v9[7]; // [rsp+30h] [rbp-38h] BYREF

  v6 = (GUID *)operator new(0x98uLL);
  *(_DWORD *)v6->Data4 = 1;
  *(_DWORD *)&v6->Data4[4] = 1;
  *(_QWORD *)&v6->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>::`vftable';
  if ( v6 != (GUID *)-16LL )
  {
    v7 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v9, a2);
    Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(v6 + 1, v7, a3);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)&v6[1], (__int64)v6);
  return a1;
}
