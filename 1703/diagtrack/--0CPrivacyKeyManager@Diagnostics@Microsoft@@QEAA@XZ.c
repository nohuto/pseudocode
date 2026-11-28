/*
 * XREFs of ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073984
 * Callers:
 *     ??$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VCPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800737B0 (--$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCPrivacyKe.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CPrivacyKeyManager *__fastcall Microsoft::Diagnostics::CPrivacyKeyManager::CPrivacyKeyManager(
        Microsoft::Diagnostics::CPrivacyKeyManager *this)
{
  int String; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CPrivacyKeyManager::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_18024C4B0, this);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
             (const WCHAR *)L"CurrentUtcCertETag",
             (char *)this + 16,
             -2LL);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)String);
  Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate(this);
  return this;
}
