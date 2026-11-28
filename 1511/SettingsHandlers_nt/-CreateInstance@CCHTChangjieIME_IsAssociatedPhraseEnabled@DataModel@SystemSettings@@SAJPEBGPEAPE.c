/*
 * XREFs of ?CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D65C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142930 (-GetSetting@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013029C (--$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Micros.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTChangjieIMEData@@@Z @ 0x1801404D8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E-GUID_NULL@@3U_GUID@@B@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdi
  int DataInstance; // esi
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled>((__int64 *)&v7);
  v4 = v7;
  if ( v7 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::GetDataInstance(v3, v7 + 108);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 28) = &stru_18030FFA0;
      v4 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v7;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v4 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
