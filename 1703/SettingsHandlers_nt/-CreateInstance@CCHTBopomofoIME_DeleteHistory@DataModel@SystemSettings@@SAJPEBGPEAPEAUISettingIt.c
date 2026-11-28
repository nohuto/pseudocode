/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A010
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180147E90 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$Make@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@12@XZ @ 0x180122330 (--$Make@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory>((__int64 *)&v5);
  if ( v5 )
  {
    *((_QWORD *)v5 + 30) = &stru_180358060;
    *a2 = (struct SystemSettings::DataModel::ISettingItem *)v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
