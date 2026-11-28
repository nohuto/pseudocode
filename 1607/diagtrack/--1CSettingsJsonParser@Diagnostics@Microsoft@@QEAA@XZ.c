/*
 * XREFs of ??1CSettingsJsonParser@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009ED64
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$1 @ 0x1800A3068 (_Microsoft--Diagnostics--CSettingsManager--ParseSettings_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification_::_1_::dtor$1 @ 0x1800A533F (_Microsoft--Diagnostics--CSettingsManager--ProcessPushNotification_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsJsonParser::~CSettingsJsonParser(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
