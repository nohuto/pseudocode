/*
 * XREFs of ?Attach@CAutoDeleteFile@@QEAAXPEAX@Z @ 0x180013880
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall CAutoDeleteFile::Attach(CAutoDeleteFile *this, void *a2)
{
  if ( a2 != *((void **)this + 2) )
  {
    CAutoDeleteFile::Close(this);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(
      (__int64)this + 8,
      (__int64)a2);
  }
}
