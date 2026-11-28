/*
 * XREFs of ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800408E8
 * Callers:
 *     ??$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VCPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180040D7C (--$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCPrivacyKe.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CPrivacyKeyManager *__fastcall Microsoft::Diagnostics::CPrivacyKeyManager::CPrivacyKeyManager(
        Microsoft::Diagnostics::CPrivacyKeyManager *this)
{
  _QWORD *v2; // rdi
  _WORD *v3; // rax
  __int64 v4; // rcx
  int RegistryKeyString; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CPrivacyKeyManager::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v3 = (_WORD *)*v2;
  else
    v3 = (_WORD *)((char *)this + 16);
  *v3 = 0;
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_1801CEF90, this);
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                        v4,
                        (const WCHAR *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
                        (const WCHAR *)L"CurrentUtcCertETag",
                        (__int64)v2,
                        -2LL);
  if ( RegistryKeyString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)RegistryKeyString);
  Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate(this);
  return this;
}
