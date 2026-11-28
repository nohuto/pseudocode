/*
 * XREFs of ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009A360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180009AF8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIInspectable@@PEAK@Z @ 0x180098B88 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@.c)
 *     ??$try_query_to@UIPropertyValue@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800993E0 (--$try_query_to@UIPropertyValue@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_p.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x180099410 (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x180099440 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 *     ??1?$ScopeExitFn@V_lambda_a68df114fcea5218d4724c7c7d7ed26b_@@@details@wil@@QEAA@XZ @ 0x1800996B0 (--1-$ScopeExitFn@V_lambda_a68df114fcea5218d4724c7c7d7ed26b_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged(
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
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  _QWORD *v15; // rbx
  __int64 (__fastcall **v16)(_QWORD *, HSTRING *); // rdi
  HSTRING *v17; // rax
  int v18; // eax
  char *StringRawBuffer; // rax
  bool v20; // di
  __int64 v21; // rcx
  int ActivationFactory; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rax
  __int64 i; // rbx
  unsigned int v41; // eax
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  char v52; // [rsp+80h] [rbp-80h]
  int v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v56; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::Diagnostics::CUserManager *v59; // [rsp+B8h] [rbp-48h] BYREF
  char v60; // [rsp+C0h] [rbp-40h]
  __int64 v61; // [rsp+C8h] [rbp-38h]
  _QWORD *v62[3]; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER v63; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v64; // [rsp+100h] [rbp+0h]
  _QWORD v65[4]; // [rsp+108h] [rbp+8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+128h] [rbp+28h] BYREF
  __int64 v67; // [rsp+140h] [rbp+40h]
  HSTRING_HEADER v68; // [rsp+148h] [rbp+48h] BYREF
  __int64 v69; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v61 = -2LL;
  v59 = this;
  v5 = _Mtx_lock(this);
  std::_Check_C_return(v5);
  v60 = 1;
  v57 = 0LL;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 5LL, &v57);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 589LL;
      goto LABEL_7;
    }
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 590LL;
      goto LABEL_7;
    }
    *(_QWORD *)&v47 = &ppv;
    *((_QWORD *)&v47 + 1) = &v57;
    wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v62, &v47);
    v45 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v45);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 602LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_83:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v45);
      wil::details::ScopeExitFn<_lambda_a68df114fcea5218d4724c7c7d7ed26b_>::~ScopeExitFn<_lambda_a68df114fcea5218d4724c7c7d7ed26b_>(v62);
      goto LABEL_84;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 56LL))(v45, &v53);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 605LL;
      goto LABEL_14;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 64LL))(v45, &v46);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 608LL;
      goto LABEL_14;
    }
    if ( !v53 || v53 == 1 && !v46 )
    {
      v7 = 0;
      goto LABEL_83;
    }
    v67 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"XboxUserId", 0xBu, 0xAu);
    v44 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v45 + 72LL))(v45, v67, &v44);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_81:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
      v67 = 0LL;
      goto LABEL_83;
    }
    v43 = 0LL;
    v14 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
            v44,
            v12,
            v13,
            (__int64)&v43);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_80:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
      goto LABEL_81;
    }
    v56 = 0LL;
    if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::Foundation::IPropertyValue>(
            &v43,
            (__int64)&v56) )
    {
      v7 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)0x80004002LL);
LABEL_79:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v56);
      goto LABEL_80;
    }
    string = 0LL;
    v15 = v56;
    v16 = (__int64 (__fastcall **)(_QWORD *, HSTRING *))(*v56 + 152LL);
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
    v18 = (*v16)(v15, v17);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x279,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_77;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((char *)v65, StringRawBuffer);
    if ( !v65[2] )
    {
      v7 = 0;
LABEL_76:
      std::wstring::_Tidy(v65, 1, 0LL);
LABEL_77:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_79;
    }
    v20 = (unsigned int)(v46 - 2) <= 1;
    v49 = 0LL;
    if ( (unsigned int)(v46 - 2) <= 1 )
    {
      *(_QWORD *)&v47 = 0LL;
      v51 = 0LL;
      v69 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v68,
        L"Windows.System.KnownUserProperties",
        0x23u,
        0x22u);
      v21 = v51;
      v51 = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      ActivationFactory = RoGetActivationFactory(v69, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v51);
      v7 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v23 = (unsigned int)ActivationFactory;
        v24 = 653LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)v23);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v51);
        WindowsDeleteString((HSTRING)v47);
LABEL_75:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v49);
        goto LABEL_76;
      }
      v25 = v51;
      WindowsDeleteString((HSTRING)v47);
      *(_QWORD *)&v47 = 0LL;
      v26 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 88LL))(v25, &v47);
      v7 = v26;
      if ( v26 < 0 )
      {
        v23 = (unsigned int)v26;
        v24 = 654LL;
        goto LABEL_47;
      }
      v27 = v45;
      v28 = v44;
      v44 = 0LL;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 72LL))(v27, v47, &v44);
      v7 = v29;
      if ( v29 < 0 )
      {
        v23 = (unsigned int)v29;
        v24 = 656LL;
        goto LABEL_47;
      }
      v32 = v43;
      v43 = 0LL;
      if ( v32 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      v33 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
              v44,
              v30,
              v31,
              (__int64)&v43);
      v7 = v33;
      if ( v33 < 0 )
      {
        v23 = (unsigned int)v33;
        v24 = 662LL;
        goto LABEL_47;
      }
      v34 = v49;
      v49 = 0LL;
      if ( v34 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
              &v43,
              (__int64)&v49) )
      {
        v7 = -2147467262;
        v23 = 2147500034LL;
        v24 = 663LL;
        goto LABEL_47;
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v51);
      WindowsDeleteString((HSTRING)v47);
    }
    v48 = 0LL;
    v64 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v63,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v35 = v48;
    v48 = 0LL;
    if ( v35 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    v36 = RoGetActivationFactory(v64, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v48);
    v7 = v36;
    if ( v36 >= 0 )
    {
      v54 = 0LL;
      if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
             &v48,
             (__int64)&v54) )
      {
        v37 = v45;
        if ( v20 )
          v37 = v49;
        *(_QWORD *)&v47 = v37;
        if ( v37 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 136LL))(v54, v37, &v58);
        v7 = v38;
        if ( v38 >= 0 )
        {
          v39 = *((_QWORD *)this + 20);
LABEL_62:
          if ( v39 != *((_QWORD *)this + 21) )
          {
            for ( i = *(_QWORD *)(v39 + 8); ; i += 80LL )
            {
              if ( i == *(_QWORD *)(v39 + 16) )
              {
                v39 += 32LL;
                goto LABEL_62;
              }
              if ( *(_QWORD *)i == v58 )
                break;
            }
            if ( v20 )
            {
              ++*(_DWORD *)(i + 72);
            }
            else
            {
              v51 = (__int64)this + 80;
              v41 = _Mtx_lock((Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
              std::_Check_C_return(v41);
              v52 = 1;
              std::wstring::assign(i + 40, v65, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v51);
            }
          }
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v38);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v47);
      }
      else
      {
        v7 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)0x80004002LL);
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v54);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v36);
    }
    v64 = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
    goto LABEL_75;
  }
  v8 = 588LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_84:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v59);
  return v7;
}
