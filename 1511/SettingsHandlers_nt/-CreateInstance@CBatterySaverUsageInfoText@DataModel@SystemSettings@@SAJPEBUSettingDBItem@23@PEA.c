/*
 * XREFs of ?CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180051690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@12@XZ @ 0x18004C5D0 (--$Make@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageInfoText::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CDisplayStringSetting *v5; // rbx
  SystemSettings::DataModel::CDisplayStringSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAdditionalInfoText>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 9) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDisplayStringSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v4;
}
