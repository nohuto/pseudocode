/*
 * XREFs of ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011F64C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1801379D4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x240uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v4 + 4), a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v4 + 4);
  return a1;
}
