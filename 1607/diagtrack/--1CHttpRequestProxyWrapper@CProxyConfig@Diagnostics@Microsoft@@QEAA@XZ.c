/*
 * XREFs of ??1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086688
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$5 @ 0x180087F6E (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$7 @ 0x1800A4374 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$9 @ 0x1800A6BDA (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_1800A6BDA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::~CHttpRequestProxyWrapper(void **this)
{
  CHttpRequest::FreeProxyConfiguration(this);
}
