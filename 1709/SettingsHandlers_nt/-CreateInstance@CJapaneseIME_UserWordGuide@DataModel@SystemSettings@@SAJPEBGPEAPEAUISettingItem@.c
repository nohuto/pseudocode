/*
 * XREFs of ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F90B4
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180105370 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@@12@XZ @ 0x1800E2E88 (--$Make@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // r8
  unsigned int v4; // ebx
  const unsigned __int16 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_UserWordGuide,>((__int64 *)&v6);
  v3 = v6;
  v4 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v4 = 0;
    *((_QWORD *)v6 + 32) = &stru_1803146D0;
    v3 = 0LL;
    *a2 = (struct SystemSettings::DataModel::ISettingItem *)v6;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
