/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801369F8
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801470E0 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011E300 (--$Make@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // rcx
  int DataInstance; // ebx
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v6, v6 + 128);
    *(_BYTE *)(*((_QWORD *)v6 + 32) + 160LL) = 0;
    *(_BYTE *)(*((_QWORD *)v6 + 32) + 161LL) = 0;
    *(_QWORD *)(*((_QWORD *)v6 + 32) + 168LL) = &pszDefault;
    *(_QWORD *)(*((_QWORD *)v6 + 32) + 176LL) = &pszDefault;
    if ( DataInstance < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 31) = &stru_18034FA00;
      v3 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v6;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)DataInstance;
}
