/*
 * XREFs of ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E564
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142E90 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130F00 (--$Make@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 *     ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18014599C (-_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v3; // rdi
  int v4; // esi
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    v4 = SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::_Initialize(v6);
    if ( v4 < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 29) = &stru_18030D220;
      v3 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
