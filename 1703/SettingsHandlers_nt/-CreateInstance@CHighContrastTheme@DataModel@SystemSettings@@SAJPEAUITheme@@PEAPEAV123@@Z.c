/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180075798
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180077924 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ @ 0x180074B7C (--$Make@VCHighContrastTheme@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHi.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180077C04 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(
        struct ITheme *a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  int CustomThemePath; // ebx
  unsigned __int16 **v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v18; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+28h] [rbp-E0h]
  wchar_t *Str; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t SubStr[264]; // [rsp+58h] [rbp-B0h] BYREF

  bstrString[1] = (BSTR)-2LL;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastTheme>(&v21);
  v6 = v21;
  if ( !v21 )
  {
    CustomThemePath = -2147024882;
    goto LABEL_22;
  }
  if ( a1 )
  {
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
    if ( CustomThemePath < 0 )
      goto LABEL_22;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( bstrString[0][v12] );
    CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                        v10,
                        v9,
                        (const unsigned __int16 *)bstrString[0],
                        v12,
                        v18,
                        (STRSAFE_LPWSTR *)(v6 + 256));
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 264LL))(
                          a1,
                          0xFFFFFFFFLL,
                          &Str);
      if ( CustomThemePath >= 0 )
      {
        do
          ++v11;
        while ( Str[v11] );
        CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, Str, v11, v19, (STRSAFE_LPWSTR *)(v6 + 248));
        if ( CustomThemePath >= 0 )
        {
          memset_0(SubStr, 0, 0x208uLL);
          CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v15, SubStr, v16);
          if ( CustomThemePath >= 0 )
          {
            if ( wcsstr(Str, SubStr) )
              *(_DWORD *)(v6 + 240) = 5;
            else
              CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64))(*(_QWORD *)a1 + 440LL))(
                                  a1,
                                  v6 + 240);
          }
        }
        SysFreeString((BSTR)Str);
      }
    }
    SysFreeString(bstrString[0]);
  }
  else
  {
    CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                        v5,
                        v4,
                        L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6",
                        0x24uLL,
                        v18,
                        (STRSAFE_LPWSTR *)(v21 + 248));
    if ( CustomThemePath < 0 )
      goto LABEL_22;
    CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                        (SystemSettings::DataModel *)L"NotHighContrastTheme",
                        (STRSAFE_LPWSTR *)(v6 + 256),
                        v8);
    if ( CustomThemePath < 0 )
      goto LABEL_22;
    *(_DWORD *)(v6 + 336) = 2;
  }
  if ( CustomThemePath >= 0 )
  {
    v21 = 0LL;
    *a2 = (struct SystemSettings::DataModel::CHighContrastTheme *)v6;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)CustomThemePath;
}
