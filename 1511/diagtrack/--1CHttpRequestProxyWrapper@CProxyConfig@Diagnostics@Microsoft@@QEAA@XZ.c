/*
 * XREFs of ??1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF8F8
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$21 @ 0x18008FCC7 (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$6 @ 0x1800D257F (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::~CHttpRequestProxyWrapper(void **this)
{
  CHttpRequest::FreeProxyConfiguration(this);
}
