/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18005F8B0
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180063C2C (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E2DC (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180063F5C (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(struct ITheme *a1, RTL_SRWLOCK **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rdx
  RTL_SRWLOCK *v10; // rdi
  int CustomThemePath; // ebx
  unsigned __int16 **v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  SystemSettings::DataModel::CHighContrastTheme *v17; // rcx
  unsigned __int64 v18; // r8
  unsigned int v19; // edx
  __int64 v20; // r15
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+20h] [rbp-E0h]
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *Str; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-C0h] BYREF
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
      &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      &asc_180387E10[v6]);
  }
  *a2 = 0LL;
  v26 = 0LL;
  v7 = (RTL_SRWLOCK *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 || (v8 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v7), v26 = v8, (v10 = v8) == 0LL) )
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
                        (STRSAFE_LPWSTR *)&v10[32]);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 264LL))(
                          a1,
                          0xFFFFFFFFLL,
                          &Str);
      if ( CustomThemePath >= 0 )
      {
        do
          ++v14;
        while ( Str[v14] );
        CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(0LL, v16, Str, v14, v23, (STRSAFE_LPWSTR *)&v10[31]);
        if ( CustomThemePath >= 0 )
        {
          memset_0(SubStr, 0, 0x208uLL);
          CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v17, SubStr, v18);
          if ( CustomThemePath >= 0 )
          {
            if ( wcsstr(Str, SubStr) )
              LODWORD(v10[30].Ptr) = 5;
            else
              CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 440LL))(
                                  a1,
                                  v10 + 30);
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
                        (unsigned __int64)&v8[31],
                        v9,
                        L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6",
                        0x24uLL,
                        v22,
                        (STRSAFE_LPWSTR *)&v8[31]);
    if ( CustomThemePath < 0 )
      goto LABEL_31;
    CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                        (SystemSettings::DataModel *)L"NotHighContrastTheme",
                        (STRSAFE_LPWSTR *)&v10[32],
                        v12);
    if ( CustomThemePath < 0 )
      goto LABEL_31;
    LODWORD(v10[42].Ptr) = 2;
  }
  if ( CustomThemePath >= 0 )
  {
    v26 = 0LL;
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
      (unsigned int)&WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      (unsigned int)&asc_180387E10[v20],
      CustomThemePath);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)CustomThemePath;
}
