/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18002A4E8
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18002EC38 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180028FE8 (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18002EEA8 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(struct ITheme *a1, RTL_SRWLOCK **a2)
{
  int *Value; // r14
  unsigned int v5; // ecx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rdx
  RTL_SRWLOCK *v10; // rsi
  int CustomThemePath; // ebx
  unsigned __int16 **v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  SystemSettings::DataModel::CHighContrastTheme *v17; // rcx
  unsigned __int64 v18; // r8
  unsigned int v19; // edx
  __int64 v20; // r15
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+20h] [rbp-E0h]
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v25; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *Str; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t SubStr[264]; // [rsp+60h] [rbp-A0h] BYREF

  v24 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v24 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      &asc_1802F5290[v6]);
  }
  *a2 = 0LL;
  v25 = 0LL;
  v7 = (RTL_SRWLOCK *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 || (v8 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v7), v25 = v8, (v10 = v8) == 0LL) )
  {
    CustomThemePath = -2147024882;
    goto LABEL_31;
  }
  if ( a1 )
  {
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
    if ( CustomThemePath < 0 )
      goto LABEL_31;
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( bstrString[0][v15] );
    CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                        0LL,
                        v13,
                        (const unsigned __int16 *)bstrString[0],
                        v15,
                        v22,
                        (STRSAFE_LPWSTR *)&v10[30]);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 264LL))(
                          a1,
                          0xFFFFLL,
                          &Str);
      if ( CustomThemePath >= 0 )
      {
        do
          ++v14;
        while ( Str[v14] );
        CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(0LL, v16, Str, v14, v23, (STRSAFE_LPWSTR *)&v10[29]);
        if ( CustomThemePath >= 0 )
        {
          memset_0(SubStr, 0, 0x208uLL);
          CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v17, SubStr, v18);
          if ( CustomThemePath >= 0 )
          {
            if ( wcsstr(Str, SubStr) )
              LODWORD(v10[28].Ptr) = 5;
            else
              CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 440LL))(
                                  a1,
                                  v10 + 28);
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
                        (unsigned __int64)&v8[29],
                        v9,
                        L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6",
                        0x24uLL,
                        v22,
                        (STRSAFE_LPWSTR *)&v8[29]);
    if ( CustomThemePath < 0 )
      goto LABEL_31;
    CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                        (SystemSettings::DataModel *)L"NotHighContrastTheme",
                        (STRSAFE_LPWSTR *)&v10[30],
                        v12);
    if ( CustomThemePath < 0 )
      goto LABEL_31;
    LODWORD(v10[40].Ptr) = 2;
  }
  if ( CustomThemePath >= 0 )
  {
    v25 = 0LL;
    *a2 = v10;
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      (unsigned int)&WPP_0de5036f7c0a99158e115566cba9f1d5_Traceguids,
      (unsigned int)&asc_1802F5290[v20],
      CustomThemePath);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)CustomThemePath;
}
