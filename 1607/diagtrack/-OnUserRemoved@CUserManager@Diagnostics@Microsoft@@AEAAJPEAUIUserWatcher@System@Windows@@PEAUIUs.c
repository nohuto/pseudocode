/*
 * XREFs of ?OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009AB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIInspectable@@PEAK@Z @ 0x180098B88 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x180099410 (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x180099440 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 *     ??1?$ScopeExitFn@V_lambda_dd97bc3d02206bea742e2b6a2720e2e8_@@@details@wil@@QEAA@XZ @ 0x180099760 (--1-$ScopeExitFn@V_lambda_dd97bc3d02206bea742e2b6a2720e2e8_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserRemoved(
        Microsoft::Diagnostics::CUserManager *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  unsigned int v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int ActivationFactory; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 i; // rax
  int v28; // ecx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::CUserManager *v42; // [rsp+A0h] [rbp-68h] BYREF
  char v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  _QWORD *v45[3]; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING_HEADER v46; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER hstringHeader; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v49; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v44 = -2LL;
  v42 = this;
  v5 = _Mtx_lock(this);
  std::_Check_C_return(v5);
  v43 = 1;
  v40 = 0LL;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 5LL, &v40);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 727LL;
      goto LABEL_7;
    }
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 728LL;
      goto LABEL_7;
    }
    *(_QWORD *)&v36 = &ppv;
    *((_QWORD *)&v36 + 1) = &v40;
    wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v45, &v36);
    *(_QWORD *)&v36 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int128 *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v36);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 740LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_53:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v36);
      wil::details::ScopeExitFn<_lambda_dd97bc3d02206bea742e2b6a2720e2e8_>::~ScopeExitFn<_lambda_dd97bc3d02206bea742e2b6a2720e2e8_>(v45);
      goto LABEL_54;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v36 + 64LL))(v36, &v35);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 743LL;
      goto LABEL_12;
    }
    if ( (unsigned int)(v35 - 2) > 1 )
    {
      v7 = 0;
      goto LABEL_53;
    }
    v33 = 0LL;
    string = 0LL;
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.KnownUserProperties",
      0x23u,
      0x22u);
    v32 = 0LL;
    ActivationFactory = RoGetActivationFactory(v49, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v32);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v12 = 760LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_52:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v32);
      WindowsDeleteString(string);
      string = 0LL;
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
      goto LABEL_53;
    }
    v13 = v32;
    WindowsDeleteString(string);
    string = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 88LL))(v13, &string);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v12 = 761LL;
      goto LABEL_19;
    }
    v39 = 0LL;
    v14 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64 *))(*(_QWORD *)v36 + 72LL))(v36, string, &v39);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_51:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v39);
      goto LABEL_52;
    }
    v38 = 0LL;
    v17 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
            v39,
            v15,
            v16,
            (__int64)&v38);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 772LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)v18);
LABEL_50:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      goto LABEL_51;
    }
    v20 = v33;
    v33 = 0LL;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
            &v38,
            (__int64)&v33) )
    {
      v7 = -2147467262;
      v18 = 2147500034LL;
      v19 = 773LL;
      goto LABEL_28;
    }
    v31 = 0LL;
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v46,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v21 = v31;
    v31 = 0LL;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    v22 = RoGetActivationFactory(v47, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v31);
    v7 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x309,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v22);
LABEL_49:
      v47 = 0LL;
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
      goto LABEL_50;
    }
    v37 = 0LL;
    if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
           &v31,
           (__int64)&v37) )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v37 + 136LL))(v37, v33, &v41);
      v7 = v25;
      if ( v25 >= 0 )
      {
        v26 = *((_QWORD *)this + 20);
LABEL_39:
        if ( v26 != *((_QWORD *)this + 21) )
        {
          for ( i = *(_QWORD *)(v26 + 8); ; i += 80LL )
          {
            if ( i == *(_QWORD *)(v26 + 16) )
            {
              v26 += 32LL;
              goto LABEL_39;
            }
            if ( *(_QWORD *)i == v41 )
              break;
          }
          v28 = *(_DWORD *)(i + 72);
          if ( v28 )
            *(_DWORD *)(i + 72) = v28 - 1;
        }
        v7 = 0;
        goto LABEL_48;
      }
      v23 = (unsigned int)v25;
      v24 = 783LL;
    }
    else
    {
      v7 = -2147467262;
      v23 = 2147500034LL;
      v24 = 780LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)v23);
LABEL_48:
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v37);
    goto LABEL_49;
  }
  v8 = 726LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_54:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v42);
  return v7;
}
