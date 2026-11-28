/*
 * XREFs of ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18003F748 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18017FFFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$Start@$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D201C (--$Start@$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801D501C (--1ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18020B100 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x180227C64 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18025B380 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CChangeMoreUserSettings::Invoke(
        SystemSettings::DataModel::CChangeMoreUserSettings *this,
        SystemSettings::DataModel *a2)
{
  SystemSettings::DataModel *v2; // rbx
  __int64 *Value; // r14
  const char *v5; // rdx
  unsigned int v6; // ecx
  int v7; // eax
  void **v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int IdentityProviderForConnectedUser; // eax
  __int64 v16; // rdx
  const struct _GUID *v17; // rdx
  _QWORD *v18; // rbx
  __int64 v19; // rsi
  void **v20; // rdi
  unsigned int v21; // edx
  __int64 v22; // r12
  __int64 v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+30h] [rbp-D8h]
  bool v26[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  void *v29; // [rsp+50h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  HWND v32; // [rsp+68h] [rbp-A0h]
  __int64 *v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  VARIANTARG pvarg; // [rsp+80h] [rbp-88h] BYREF
  struct _GUID v36; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v37[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v34 = -2LL;
  v2 = a2;
  v32 = (HWND)a2;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v28) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v28) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v6],
        this);
  }
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::Start<>(
    (UserPageTelemetry::ChangeMoreUserSttingsInvoke *)v37,
    (char)v5);
  hMem = 0LL;
  LODWORD(v27) = 0;
  v7 = LsaLookupUserAccountType(0LL, &v27) | 0x10000000;
  if ( v7 >= 0 )
  {
    if ( (_DWORD)v27 == 5 )
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
      v11 = _AllocStringWorker<CTCoAllocPolicy>(
              v10,
              v9,
              L"http://go.microsoft.com/fwlink/?LinkId=335789",
              0x2DuLL,
              v24,
              (STRSAFE_LPWSTR *)v8);
      v13 = v11;
      if ( v11 < 0 )
      {
        v14 = 1125LL;
LABEL_30:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_38;
      }
      goto LABEL_26;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      100LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v7);
  }
  GetCurrentUserConnectedState(v26);
  if ( v26[0] )
  {
    v29 = 0LL;
    v27 = 0LL;
    VariantInit(&pvarg);
    IdentityProviderForConnectedUser = SHGetDefaultConnectedIdentityProvider(&v36);
    v13 = IdentityProviderForConnectedUser;
    if ( IdentityProviderForConnectedUser < 0 )
    {
      v16 = 1134LL;
LABEL_24:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)IdentityProviderForConnectedUser);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_38;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    IdentityProviderForConnectedUser = GetIdentityProviderForConnectedUser(&v36, v17, &v29);
    v13 = IdentityProviderForConnectedUser;
    if ( IdentityProviderForConnectedUser < 0 )
    {
      v16 = 1135LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    IdentityProviderForConnectedUser = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD **))v29)(
                                         v29,
                                         &GUID_b7417b54_e08c_429b_96c8_678d1369ecb1,
                                         &v27);
    v13 = IdentityProviderForConnectedUser;
    if ( IdentityProviderForConnectedUser < 0 )
    {
      v16 = 1136LL;
      goto LABEL_24;
    }
    v18 = v27;
    v19 = *v27;
    v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
    IdentityProviderForConnectedUser = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, VARIANTARG *, void **))(v19 + 48))(
                                         v18,
                                         4LL,
                                         0LL,
                                         &pvarg,
                                         v20);
    v13 = IdentityProviderForConnectedUser;
    if ( IdentityProviderForConnectedUser < 0 )
    {
      v16 = 1137LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_26:
    v2 = (SystemSettings::DataModel *)v32;
  }
  if ( hMem )
  {
    v11 = SystemSettings::DataModel::LaunchImmersive(v2, (const WCHAR *)hMem, v12);
    v13 = v11;
    if ( v11 < 0 )
    {
      v14 = 1142LL;
      goto LABEL_30;
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v37, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *(_DWORD *)Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v25) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v22],
      this,
      v25);
  }
  v13 = 0;
LABEL_38:
  if ( hMem )
    LocalFree(hMem);
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::~ChangeMoreUserSttingsInvoke((UserPageTelemetry::ChangeMoreUserSttingsInvoke *)v37);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v28);
  return v13;
}
