/*
 * XREFs of ?CreateInstance@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180171140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@12@XZ @ 0x180170A14 (--$Make@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rdi
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory>((__int64 *)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[8] = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    v5[9] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
