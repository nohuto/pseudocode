/*
 * XREFs of ??1JsonRenderer@@QEAA@XZ @ 0x1800CB5D4
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$0 @ 0x1800911F0 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioInst::ApplyTrigger_::_1_::dtor$1 @ 0x180113E5B (_Microsoft--Diagnostics--CScenarioInst--ApplyTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioInst::ApplyTrigger_::_1_::dtor$6 @ 0x180113EA8 (_Microsoft--Diagnostics--CScenarioInst--ApplyTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$3 @ 0x180116670 (_Microsoft--Diagnostics--CScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRenderer::~JsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
