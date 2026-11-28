/*
 * XREFs of ??1CAutoDeleteFile@@QEAA@XZ @ 0x180013854
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$19 @ 0x18008FCAF (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800983AD (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$2.c)
 * Callees:
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall CAutoDeleteFile::~CAutoDeleteFile(CAutoDeleteFile *this)
{
  CAutoDeleteFile::Close(this);
  *((_QWORD *)this + 1) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)this + 8);
}
