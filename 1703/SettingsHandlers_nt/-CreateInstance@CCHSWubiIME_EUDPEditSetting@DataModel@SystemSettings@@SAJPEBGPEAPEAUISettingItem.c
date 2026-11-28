/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138F08
 * Callers:
 *     ?GetProperty@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180145370 (-GetProperty@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@12@XZ @ 0x180120E94 (--$Make@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18014187C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // rcx
  int DataInstance; // ebx
  __int64 v5; // rax
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting>((__int64 *)&v7);
  v3 = v7;
  if ( v7 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(v7, v7 + 124);
    v3 = v7;
    v5 = *((_QWORD *)v7 + 31);
    if ( *(_BYTE *)(v5 + 97) )
    {
      *(_BYTE *)(v5 + 97) = 0;
      v3 = v7;
    }
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v3 + 30) = L"SystemSettings_Language_CHSWubiIME_EUDPEditSettingId";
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
