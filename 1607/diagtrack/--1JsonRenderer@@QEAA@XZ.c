/*
 * XREFs of ??1JsonRenderer@@QEAA@XZ @ 0x18007DE60
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$0 @ 0x180057FF0 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$3 @ 0x1800C54FF (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRenderer::~JsonRenderer(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
