/*
 * XREFs of ??1?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D7D98
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::CreateTracers_::_1_::dtor$3 @ 0x18008DBE8 (_Microsoft--Diagnostics--CTraceManager--CreateTracers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTraceManager::CTraceManager_::_1_::dtor$2 @ 0x180096F19 (_Microsoft--Diagnostics--CTraceManager--CTraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTraceManager::CTraceManager_::_1_::dtor$4 @ 0x180096F39 (_Microsoft--Diagnostics--CTraceManager--CTraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTraceManager::_CTraceManager_::_1_::dtor$2 @ 0x180097782 (_Microsoft--Diagnostics--CTraceManager--_CTraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTraceManager::_CTraceManager_::_1_::dtor$4 @ 0x1800977A2 (_Microsoft--Diagnostics--CTraceManager--_CTraceManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CTracer>::~unique_ptr<Microsoft::Diagnostics::CTracer>(
        Microsoft::Diagnostics::CTracer **a1)
{
  std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete(a1);
}
