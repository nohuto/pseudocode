/*
 * XREFs of ??1?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CB008
 * Callers:
 *     _Microsoft::Diagnostics::CEventMonitor::LogMonitor_::_1_::dtor$1 @ 0x1800894C6 (_Microsoft--Diagnostics--CEventMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$18 @ 0x18008D017 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$15 @ 0x18008D7BB (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CEventMonitorManager::LogMonitors_::_1_::dtor$2 @ 0x18008F106 (_Microsoft--Diagnostics--CEventMonitorManager--LogMonitors_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CEventMonitorManager::LogMonitors_::_1_::dtor$3 @ 0x18008F112 (_Microsoft--Diagnostics--CEventMonitorManager--LogMonitors_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$8 @ 0x180090B00 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$8 @ 0x180092A64 (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$15 @ 0x1800D4A26 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$15.c)
 *     __lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator()_::_1_::dtor$0 @ 0x1800ECC5F (__lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CETWConsumer>::~unique_ptr<Microsoft::Diagnostics::CETWConsumer>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()((__int64)a1, *a1);
  return result;
}
