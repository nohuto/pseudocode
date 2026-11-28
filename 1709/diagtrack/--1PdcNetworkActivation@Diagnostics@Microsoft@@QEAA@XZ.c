/*
 * XREFs of ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CB0C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$1 @ 0x180058076 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$1.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$8 @ 0x18007D851 (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$8.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$5 @ 0x180080D18 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$5.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18009CECC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(this, 0xFFFFFFFFLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::PdcNetworkActivation *)((char *)this + 104));
  std::wstring::_Tidy_deallocate((__int64)this + 48);
}
