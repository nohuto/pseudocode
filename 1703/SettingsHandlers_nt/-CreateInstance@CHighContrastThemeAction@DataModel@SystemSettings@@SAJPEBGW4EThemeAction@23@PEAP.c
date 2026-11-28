/*
 * XREFs of ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800759B8
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180075FD0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$Make@VCHighContrastThemeAction@DataModel@SystemSettings@@AEAW4EThemeAction@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastThemeAction@DataModel@SystemSettings@@@12@AEAW4EThemeAction@DataModel@SystemSettings@@@Z @ 0x180074BD4 (--$Make@VCHighContrastThemeAction@DataModel@SystemSettings@@AEAW4EThemeAction@23@@Details@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
        const unsigned __int16 *a1,
        unsigned int a2,
        __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v5 = -2147024882;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastThemeAction,enum SystemSettings::DataModel::EThemeAction &>(
    &v13,
    &v12);
  v8 = v13;
  if ( v13 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a1, v9, v11, (STRSAFE_LPWSTR *)(v13 + 208));
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      *a3 = v8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v5;
}
