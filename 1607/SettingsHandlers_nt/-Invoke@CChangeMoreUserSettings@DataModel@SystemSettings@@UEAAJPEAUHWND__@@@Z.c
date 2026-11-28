/*
 * XREFs of ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180168270 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801AB138 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$Start@$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCCCC (--$Start@$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAA@XZ @ 0x180200C28 (--1ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021084C (-Stop@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18027EEBC (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18029AED0 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1802C84F8 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CChangeMoreUserSettings::Invoke(
        SystemSettings::DataModel::CChangeMoreUserSettings *this,
        SystemSettings::DataModel *a2)
{
  _DWORD *Value; // rsi
  unsigned int v5; // ecx
  int v6; // eax
  void **v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int IdentityProviderForConnectedUser; // eax
  __int64 v15; // rdx
  const struct _GUID *v16; // rdx
  _QWORD *v17; // rbx
  __int64 v18; // rdi
  void **v19; // rax
  unsigned int v20; // edx
  __int64 v21; // r15
  __int64 v23; // [rsp+28h] [rbp-E0h]
  __int64 v24; // [rsp+30h] [rbp-D8h]
  bool v25[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  void *v28; // [rsp+50h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD TlsValue[3]; // [rsp+60h] [rbp-A8h] BYREF
  VARIANTARG pvarg; // [rsp+78h] [rbp-90h] BYREF
  struct _GUID v32; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v33[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v27) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v27) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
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
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::Start<>((UserPageTelemetry::ChangeMoreUserSttingsInvoke *)v33);
  hMem = 0LL;
  LODWORD(v26) = 0;
  v6 = LsaLookupUserAccountType(0LL, &v26) | 0x10000000;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  if ( (_DWORD)v26 != 5 )
  {
LABEL_15:
    GetCurrentUserConnectedState(v25);
    if ( v25[0] )
    {
      v28 = 0LL;
      v26 = 0LL;
      VariantInit(&pvarg);
      IdentityProviderForConnectedUser = SHGetDefaultConnectedIdentityProvider(&v32);
      v12 = IdentityProviderForConnectedUser;
      if ( IdentityProviderForConnectedUser < 0 )
      {
        v15 = 1193LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)IdentityProviderForConnectedUser);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_37;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      IdentityProviderForConnectedUser = GetIdentityProviderForConnectedUser(&v32, v16, &v28);
      v12 = IdentityProviderForConnectedUser;
      if ( IdentityProviderForConnectedUser < 0 )
      {
        v15 = 1194LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      IdentityProviderForConnectedUser = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD **))v28)(
                                           v28,
                                           &GUID_b7417b54_e08c_429b_96c8_678d1369ecb1,
                                           &v26);
      v12 = IdentityProviderForConnectedUser;
      if ( IdentityProviderForConnectedUser < 0 )
      {
        v15 = 1195LL;
        goto LABEL_24;
      }
      v17 = v26;
      v18 = *v26;
      v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
      IdentityProviderForConnectedUser = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, VARIANTARG *, void **))(v18 + 48))(
                                           v17,
                                           4LL,
                                           0LL,
                                           &pvarg,
                                           v19);
      v12 = IdentityProviderForConnectedUser;
      if ( IdentityProviderForConnectedUser < 0 )
      {
        v15 = 1196LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
    goto LABEL_26;
  }
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  v10 = _AllocStringWorker<CTCoAllocPolicy>(
          v9,
          v8,
          L"https://go.microsoft.com/fwlink/?LinkId=335789",
          0x2EuLL,
          v23,
          (STRSAFE_LPWSTR *)v7);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = 1184LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_37;
  }
LABEL_26:
  if ( hMem )
  {
    v10 = SystemSettings::DataModel::LaunchImmersive(a2, (const WCHAR *)hMem, v11);
    v12 = v10;
    if ( v10 < 0 )
    {
      v13 = 1201LL;
      goto LABEL_29;
    }
  }
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v33);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v24) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v21],
      this,
      v24);
  }
  v12 = 0;
LABEL_37:
  if ( hMem )
    LocalFree(hMem);
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::~ChangeMoreUserSttingsInvoke((UserPageTelemetry::ChangeMoreUserSttingsInvoke *)v33);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v27);
  return v12;
}
