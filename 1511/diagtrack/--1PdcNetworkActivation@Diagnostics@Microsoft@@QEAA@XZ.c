/*
 * XREFs of ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800691E0
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$0 @ 0x18008F9E7 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$0 @ 0x18008FB71 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068930 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(void **this, __int64 a2)
{
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((Microsoft::Diagnostics::PdcNetworkActivation *)this, a2);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
