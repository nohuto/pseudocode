/*
 * XREFs of ?CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013937C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180147A30 (-GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@@12@XZ @ 0x180121328 (--$Make@VCCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18014187C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::CreateInstance(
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
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime>((__int64 *)&v8);
  v5 = v8;
  if ( v8 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v4,
                     (char *)v8 + 288);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      *((_QWORD *)v8 + 25) = &stru_18034D930;
      *((_QWORD *)v8 + 26) = &unk_1802D5750;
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
