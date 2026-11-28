/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801353BC
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801470E0 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@@12@XZ @ 0x18011CAAC (--$Make@VCCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  struct SystemSettings::DataModel::ISettingItem *v4; // rbx
  int DataInstance; // edi
  struct SystemSettings::DataModel::ISettingItem *v6; // rcx
  const unsigned __int16 *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink>((__int64 *)&v8);
  v4 = (struct SystemSettings::DataModel::ISettingItem *)v8;
  if ( v8 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v8 + 124);
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v4 + 30) = &stru_180354400;
      v6 = v4;
      v4 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)DataInstance;
}
