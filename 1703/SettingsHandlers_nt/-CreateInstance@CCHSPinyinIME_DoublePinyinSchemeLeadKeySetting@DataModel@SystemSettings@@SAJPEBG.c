/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180136210
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180141ED0 (-GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x18011DBE4 (--$Make@VCCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@@Details@WRL@M.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v4; // rcx
  const struct SystemSettings::DataModel::ListOptions *v5; // rdx
  int DataInstance; // ebx
  const struct SystemSettings::DataModel::ListOptions *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting>((__int64 *)&v8);
  v5 = v8;
  if ( v8 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v4,
                     (char *)v8 + 288);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      *((_QWORD *)v8 + 25) = &stru_180353890;
      *((_QWORD *)v8 + 26) = &unk_1802D55F0;
      v5 = 0LL;
      *a3 = v8;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v5 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(const struct SystemSettings::DataModel::ListOptions *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)DataInstance;
}
