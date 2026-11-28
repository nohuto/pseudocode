/*
 * XREFs of ??1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C9608
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$7 @ 0x18008CD46 (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$9 @ 0x18008DDCB (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_18008DDCB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$9 @ 0x18008E46F (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::~CHttpRequestProxyWrapper(void **this)
{
  CHttpRequest::FreeProxyConfiguration(this);
}
