/*
 * XREFs of ??1JsonRendererEx@@QEAA@XZ @ 0x1800D3AA4
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::Render_::_1_::dtor$0 @ 0x180093012 (_Microsoft--Diagnostics--IAsimovEvent--Render_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$3 @ 0x1800D5226 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRendererEx::~JsonRendererEx(void **this)
{
  free(this[1]);
}
