/*
 * XREFs of ??1JsonRenderer@@QEAA@XZ @ 0x18004A870
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent_::_1_::dtor$0 @ 0x18000FA4A (_Microsoft--Diagnostics--ETWConsumer--LogSchemaTraceEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$0 @ 0x18004CE3E (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$0 @ 0x1800D4733 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$5 @ 0x1800D4780 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$3 @ 0x1800D70FD (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRenderer::~JsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
