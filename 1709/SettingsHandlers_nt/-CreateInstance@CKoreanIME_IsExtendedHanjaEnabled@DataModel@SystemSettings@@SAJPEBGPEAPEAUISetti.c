/*
 * XREFs of ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F9280
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801055E0 (-GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E3124 (--$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAAJPEAPEAVCKoreanIMEData@@@Z @ 0x1800FE8D4 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1-CLSID_CImeSettingsKor@@3U_GUID.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  const unsigned __int16 *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled,>((__int64 *)&v7);
  v4 = v7;
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::GetDataInstance(
                     v3,
                     v7 + 124);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      v4 = 0LL;
      *((_QWORD *)v7 + 32) = &stru_18031F050;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v7;
    }
  }
  if ( v4 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
