/*
 * XREFs of ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1800CA94C
 * Callers:
 *     _Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor_::_1_::dtor$0 @ 0x18008B7EE (_Microsoft--Diagnostics--CBandwidthMonitor--CBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor_::_1_::dtor$4 @ 0x18008B822 (_Microsoft--Diagnostics--CBandwidthMonitor--CBandwidthMonitor_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::Build_Microsoft::Diagnostics::CBandwidthMonitor__::_1_::dtor$2 @ 0x180092D09 (_Microsoft--Diagnostics--CBandwidthMonitor--Build_Microsoft--Diagnostics--CBandwidt_ea_180092D09.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor_::_1_::dtor$3 @ 0x180092D7E (_Microsoft--Diagnostics--CTriggerBufferMonitor--CTriggerBufferMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor_::_1_::dtor$31 @ 0x180092D91 (_Microsoft--Diagnostics--CTriggerBufferMonitor--CTriggerBufferMonitor_--_1_--dtor$31.c)
 *     _std::vector_unsigned___int64_std::allocator_unsigned___int64___::vector_unsigned___int64_std::allocator_unsigned___int64____::_1_::dtor$0 @ 0x180092EFA (_std--vector_unsigned___int64_std--allocator_unsigned___int64___--vector_unsigned___int64_std--a.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::_CBandwidthMonitor_::_1_::dtor$1 @ 0x1800D85DC (_Microsoft--Diagnostics--CBandwidthMonitor--_CBandwidthMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$7 @ 0x180124568 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioDef::_CScenarioDef_::_1_::dtor$7 @ 0x180124A4E (_Microsoft--Diagnostics--CScenarioDef--_CScenarioDef_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::Build_Microsoft::Diagnostics::CSevilleBandwidthMonitor__::_1_::dtor$2 @ 0x180162A0A (_Microsoft--Diagnostics--CBandwidthMonitor--Build_Microsoft--Diagnostics--CSevilleB_ea_180162A0A.c)
 *     _Microsoft::Diagnostics::CSevilleBandwidthMonitor::CSevilleBandwidthMonitor_::_1_::dtor$0 @ 0x180162DC5 (_Microsoft--Diagnostics--CSevilleBandwidthMonitor--CSevilleBandwidthMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned __int64>::~vector<unsigned __int64>(__int64 a1)
{
  std::vector<unsigned __int64>::_Tidy(a1);
}
