/*
 * XREFs of ?CreateInstance@StartPlacesPictures@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180201FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VStartPlacesPictures@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesPictures@Start@SystemSettings@@@12@XZ @ 0x1802011D0 (--$Make@VStartPlacesPictures@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartP.c)
 */

__int64 __fastcall SystemSettings::Start::StartPlacesPictures::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Start::StartPlacesPictures>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[8] = *((_QWORD *)a1 + 5);
    v5[9] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
