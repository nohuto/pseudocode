/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180136748
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801425E0 (-GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011DFA0 (--$Make@VCCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // rcx
  int DataInstance; // ebx
  __int64 v5; // rax
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting>((__int64 *)&v7);
  v3 = v7;
  if ( v7 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v7, v7 + 124);
    v3 = v7;
    v5 = *((_QWORD *)v7 + 31);
    if ( *(_BYTE *)(v5 + 157) )
    {
      *(_BYTE *)(v5 + 157) = 0;
      v3 = v7;
    }
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v3 + 30) = L"SystemSettings_Language_CHSPinyinIME_EUDPAddSettingId";
      v3 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v7;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v3 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)DataInstance;
}
