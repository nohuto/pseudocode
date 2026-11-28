/*
 * XREFs of ??$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180111C88
 * Callers:
 *     ?UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z @ 0x1801124D8 (-UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 *     ??0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z @ 0x18015D9E8 (--0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTimeTriggerInst,Microsoft::Diagnostics::CTimeTriggerDef const &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CTimeTriggerDef *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x248uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTimeTriggerInst>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CTimeTriggerInst::CTimeTriggerInst((Microsoft::Diagnostics::CTimeTriggerInst *)(v4 + 4), a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(a1, v4 + 4, v4);
  return a1;
}
