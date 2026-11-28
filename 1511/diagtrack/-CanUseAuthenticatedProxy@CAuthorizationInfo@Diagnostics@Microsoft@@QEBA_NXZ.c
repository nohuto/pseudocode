/*
 * XREFs of ?CanUseAuthenticatedProxy@CAuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5118
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::CanUseAuthenticatedProxy(
        Microsoft::Diagnostics::CAuthorizationInfo *this)
{
  return (*(_DWORD *)this >> 9) & 1;
}
