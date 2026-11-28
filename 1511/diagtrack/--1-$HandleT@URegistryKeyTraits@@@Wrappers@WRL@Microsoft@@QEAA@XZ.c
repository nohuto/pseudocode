/*
 * XREFs of ??1?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B727C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey_::_1_::dtor$1 @ 0x18008D30C (_Microsoft--Diagnostics--CScenarioManager--CreateTopLevelAutologgerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures_::_1_::dtor$0 @ 0x18008D4BB (_Microsoft--Diagnostics--CSettingsManager--PersistTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x18008D6B3 (_Microsoft--Diagnostics--CSettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyString_::_1_::dtor$0 @ 0x18008F4E5 (_Microsoft--Diagnostics--Utils--SetRegistryKeyString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD_::_1_::dtor$0 @ 0x18008F87D (_Microsoft--Diagnostics--Utils--SetRegistryKeyDWORD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD_::_1_::dtor$0 @ 0x18008F8E6 (_Microsoft--Diagnostics--Utils--SetRegistryKeyQWORD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$27 @ 0x180090543 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$28 @ 0x180090556 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey_::_1_::dtor$2 @ 0x180091502 (_Microsoft--Diagnostics--CScenarioManager--CreateForwarderAutologgerRegistryKey_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDatabase::GetScenarioCounters_::_1_::dtor$0 @ 0x180091553 (_Microsoft--Diagnostics--CDatabase--GetScenarioCounters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800951D4 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$0 @ 0x180096CCC (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$3 @ 0x18009855C (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$5 @ 0x180098E4C (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor$1 @ 0x180099276 (_Microsoft--Diagnostics--CScenarioManager--DeleteAutologgerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x1800992C7 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDatabase::CDatabase_::_1_::dtor$0 @ 0x1800992E5 (_Microsoft--Diagnostics--CDatabase--CDatabase_--_1_--dtor$0.c)
 *     UtcSysprepGeneralize$dtor$23 @ 0x1800BBBD4 (UtcSysprepGeneralize$dtor$23.c)
 *     _Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor$1 @ 0x1800C624E (_Microsoft--Diagnostics--CSettingsManager--UnregisterSettingsEndpoint_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor$2 @ 0x1800C625A (_Microsoft--Diagnostics--CSettingsManager--UnregisterSettingsEndpoint_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter_::_1_::dtor$0 @ 0x1800C926A (_Microsoft--Diagnostics--CDatabase--IncrementScenarioCounter_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(a1);
}
