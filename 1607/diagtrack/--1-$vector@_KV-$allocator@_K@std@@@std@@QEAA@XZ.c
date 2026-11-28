/*
 * XREFs of ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18007D48C
 * Callers:
 *     _Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor_::_1_::dtor$0 @ 0x180055E92 (_Microsoft--Diagnostics--CBandwidthMonitor--CBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor_::_1_::dtor$4 @ 0x180055EC6 (_Microsoft--Diagnostics--CBandwidthMonitor--CBandwidthMonitor_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::BuildBandwidthMonitor_Microsoft::Diagnostics::CSevilleBandwidthMonitor__::_1_::dtor$2 @ 0x180059E66 (_Microsoft--Diagnostics--CAsimovUploader--BuildBandwidthMonitor_Microsoft--Diagnost_ea_180059E66.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor_::_1_::dtor$3 @ 0x180059F99 (_Microsoft--Diagnostics--CTriggerBufferMonitor--CTriggerBufferMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSevilleBandwidthMonitor::CSevilleBandwidthMonitor_::_1_::dtor$0 @ 0x18005A083 (_Microsoft--Diagnostics--CSevilleBandwidthMonitor--CSevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::_CBandwidthMonitor_::_1_::dtor$1 @ 0x18008C239 (_Microsoft--Diagnostics--CBandwidthMonitor--_CBandwidthMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::_CTriggerBufferMonitor_::_1_::dtor$3 @ 0x180093F58 (_Microsoft--Diagnostics--CTriggerBufferMonitor--_CTriggerBufferMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$8 @ 0x1800D2042 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned __int64>::~vector<unsigned __int64>(__int64 a1)
{
  std::vector<unsigned __int64>::_Tidy(a1);
}
