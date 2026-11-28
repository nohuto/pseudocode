/*
 * XREFs of ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z @ 0x1800268AC
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100 (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@VCETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800760EC (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@VCETWTriggerDef@23@@std@@YA-AV-$shared_pt.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003726C (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040700 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerInst *__fastcall Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        const struct Microsoft::Diagnostics::CETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTriggerInst::`vftable';
  Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
    (Microsoft::Diagnostics::CETWTriggerInst *)((char *)this + 456),
    a2);
  *((_BYTE *)this + 576) &= 0xFCu;
  *((_QWORD *)this + 73) = 0LL;
  return this;
}
