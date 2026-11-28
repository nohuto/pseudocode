/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800738A8
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180075A44 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006A8FC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180072E4C (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180075CF4 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(struct ITheme *a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  signed int CustomThemePath; // ebx
  unsigned __int16 **v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-E0h]
  wchar_t *Str; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-C8h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t SubStr[264]; // [rsp+58h] [rbp-B0h] BYREF

  bstrString[1] = (BSTR)-2LL;
  *a2 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v5 = (RTL_SRWLOCK *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v5);
    v22 = v4;
  }
  CustomThemePath = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    if ( a1 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
      if ( CustomThemePath < 0 )
        goto LABEL_23;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( bstrString[0][v13] );
      CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                          v11,
                          v10,
                          (const wchar_t *)bstrString[0],
                          v13,
                          v19,
                          (STRSAFE_LPWSTR *)&v4[34]);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 248LL))(
                            a1,
                            0xFFFFFFFFLL,
                            &Str);
        if ( CustomThemePath >= 0 )
        {
          do
            ++v12;
          while ( Str[v12] );
          CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, Str, v12, v20, (STRSAFE_LPWSTR *)&v4[33]);
          if ( CustomThemePath >= 0 )
          {
            memset_0(SubStr, 0, 0x208uLL);
            CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v16, SubStr, v17);
            if ( CustomThemePath >= 0 )
            {
              if ( wcsstr(Str, SubStr) )
                LODWORD(v4[32].Ptr) = 5;
              else
                CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 424LL))(
                                    a1,
                                    v4 + 32);
            }
          }
          SysFreeString((BSTR)Str);
        }
      }
      SysFreeString(bstrString[0]);
    }
    else
    {
      LOBYTE(v6) = v4 == 0LL;
      LOBYTE(v7) = -(v4 == 0LL);
      CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                          v7,
                          v6,
                          (const wchar_t *)L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6",
                          0x24uLL,
                          v19,
                          (STRSAFE_LPWSTR *)&v4[33]);
      if ( CustomThemePath < 0 )
        goto LABEL_23;
      CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"NotHighContrastTheme",
                          (STRSAFE_LPWSTR *)&v4[34],
                          v9);
      if ( CustomThemePath < 0 )
        goto LABEL_23;
      LODWORD(v4[44].Ptr) = 2;
    }
    if ( CustomThemePath >= 0 )
    {
      v22 = 0LL;
      *a2 = v4;
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CustomThemePath;
}
