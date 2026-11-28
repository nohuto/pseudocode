/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F3484
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FED90 (-GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800DC874 (--$Make@VCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@$$V@Details.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x1800FE76C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v4; // rcx
  struct SystemSettings::DataModel::ListOptions *v5; // rdx
  signed int DataInstance; // ebx
  struct SystemSettings::DataModel::ListOptions *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting,>((__int64 *)&v8);
  v5 = v8;
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    LOBYTE(v4) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v4,
                     (char *)v8 + 304);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      *((_QWORD *)v8 + 27) = &stru_18031ABD0;
      SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions = 1;
      *((_QWORD *)v8 + 28) = &SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions;
      v5 = 0LL;
      *a3 = v8;
    }
  }
  if ( v5 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ListOptions *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)DataInstance;
}
