/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138D78
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180147A30 (-GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x180120CE4 (--$Make@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18014187C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // rcx
  int DataInstance; // ebx
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(v6, v6 + 128);
    *(_BYTE *)(*((_QWORD *)v6 + 32) + 100LL) = 0;
    *(_BYTE *)(*((_QWORD *)v6 + 32) + 101LL) = 0;
    *(_QWORD *)(*((_QWORD *)v6 + 32) + 104LL) = &pszDefault;
    *(_QWORD *)(*((_QWORD *)v6 + 32) + 112LL) = &pszDefault;
    if ( DataInstance < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 31) = &stru_180356680;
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
