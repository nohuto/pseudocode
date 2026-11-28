/*
 * XREFs of ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x180204FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@AEAI@Z @ 0x1801FC904 (--$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemet.c)
 *     ??$Start@$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCFD4 (--$Start@$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802000F0 (--1-$out_param_t@V-$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@@details@wil.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x180208E88 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CPinList::DoGetValueAsyncWork(SystemSettings::DataModel::CPinList *this)
{
  LPCWSTR v2; // r14
  int v3; // ebx
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // rdi
  DWORD LastError; // ebx
  __int64 v8; // rax
  int inserted; // ebx
  struct _NGC_CONTAINER_ENUM_INFO *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  HLOCAL v15; // rcx
  HLOCAL hMem; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  void **v19[3]; // [rsp+48h] [rbp-C0h] BYREF
  void **v20[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v21[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v18[1] = -2LL;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::Start<>((SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *)v21);
  v18[0] = 0LL;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v2 = StringSid;
  v3 = 0;
  LODWORD(v17) = 0;
  while ( 1 )
  {
    hMem = 0LL;
    v4 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           (__int64)v20,
           (__int64)&hMem);
    v5 = NgcEnumContainers(v2, v4 + 8, v18);
    wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>(v20);
    if ( v5 < 0 )
      break;
    ++v3;
    if ( hMem )
      LocalFree(hMem);
  }
  LODWORD(v17) = v3;
  if ( v5 != -2146893782 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v5);
  if ( hMem )
    LocalFree(hMem);
  LODWORD(qword_1804515E0) = v3;
  v6 = v18[0];
  if ( v18[0] )
  {
    LastError = GetLastError();
    NgcFreeEnumState(v6);
    SetLastError(LastError);
  }
  v18[0] = 0LL;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 25));
  while ( 1 )
  {
    hMem = 0LL;
    v8 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           (__int64)v19,
           (__int64)&hMem);
    inserted = NgcEnumContainers(v2, v8 + 8, v18);
    wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>(v19);
    if ( inserted < 0 )
      break;
    v10 = (struct _NGC_CONTAINER_ENUM_INFO *)hMem;
    v11 = *((_QWORD *)hMem + 2);
    v12 = *((_QWORD *)hMem + 1);
    if ( v12 || v11 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(v12 + 2 * v13) );
      if ( v13 )
        goto LABEL_21;
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v11 + 2 * v14) );
      if ( v14 )
      {
LABEL_21:
        if ( (int)NgcGetKeyId(v20, 0LL, v11) < 0 )
          goto LABEL_24;
        v10 = (struct _NGC_CONTAINER_ENUM_INFO *)hMem;
      }
    }
    inserted = SystemSettings::DataModel::CPinList::InsertContainer(this, v10);
LABEL_24:
    v15 = hMem;
    if ( inserted < 0 )
      goto LABEL_30;
    if ( hMem )
      LocalFree(hMem);
  }
  if ( inserted != -2146893782 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD83,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)inserted);
  v15 = hMem;
LABEL_30:
  if ( v15 )
    LocalFree(v15);
  (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803443A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344F78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803BAD88);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803BAD68);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  LODWORD(hMem) = dword_1804515D0;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::PinSizeGet<enum _LSA_USER_ACCOUNT_TYPE,unsigned int &>(
    (__int64)v21,
    (int *)&hMem,
    (int *)&v17);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21, 0LL);
  if ( v18[0] )
    NgcFreeEnumState(v18[0]);
  v21[0] = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
}
