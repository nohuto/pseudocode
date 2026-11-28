/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAC2C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x18008F896 (_Microsoft--Diagnostics--CScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ReenableProviders_::_1_::dtor$0 @ 0x1800908DA (_Microsoft--Diagnostics--CETWConsumer--ReenableProviders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$5 @ 0x180092A2B (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders_::_1_::dtor$1 @ 0x18010C087 (_Microsoft--Diagnostics--CScenarioManager--GetSevilleForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger_::_1_::dtor$2 @ 0x180155D0F (_Microsoft--Diagnostics--CETWConsumer--StartFileBackedShutdownLogger_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        void **a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy(a1);
}
