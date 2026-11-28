/*
 * XREFs of ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x1800EA470
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180015D1C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$try_query_to@UIPropertyValue@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800E95D4 (--$try_query_to@UIPropertyValue@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_p.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x1800E95FC (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x1800E9624 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged(
        Microsoft::Diagnostics::CUserManager *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  WCHAR *StringRawBuffer; // rax
  bool v17; // di
  _Mtx_t v18; // rcx
  int ActivationFactory; // eax
  __int64 v20; // rdx
  _Mtx_t v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rax
  __int64 i; // rbx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  _Mtx_t v46; // [rsp+78h] [rbp-88h] BYREF
  char v47; // [rsp+80h] [rbp-80h]
  HSTRING string; // [rsp+88h] [rbp-78h] BYREF
  int v49; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  _Mtx_t v54; // [rsp+B8h] [rbp-48h] BYREF
  char v55; // [rsp+C0h] [rbp-40h]
  _QWORD v56[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v59; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+100h] [rbp+0h]
  void *Src[4]; // [rsp+108h] [rbp+8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+128h] [rbp+28h] BYREF
  __int64 v63; // [rsp+140h] [rbp+40h]
  HSTRING_HEADER v64; // [rsp+148h] [rbp+48h] BYREF
  __int64 v65; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v58 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v54, this);
  v52 = 0LL;
  ppv = 0LL;
  v5 = CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 690LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_89;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 5LL, &v52);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 691LL;
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL, 1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 692LL;
    goto LABEL_7;
  }
  *(_QWORD *)&v42 = &ppv;
  *((_QWORD *)&v42 + 1) = &v52;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v56, &v42);
  v40 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v40);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 56LL))(v40, &v49);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 705LL;
      goto LABEL_14;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 64LL))(v40, &v41);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 708LL;
      goto LABEL_14;
    }
    if ( !v49 || v49 == 1 && !v41 )
    {
      v6 = 0;
      goto LABEL_86;
    }
    v63 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"XboxUserId", 0xBu, 0xAu);
    v39 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 72LL))(v40, v63, &v39);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2CF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_84:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v39);
      v63 = 0LL;
      goto LABEL_86;
    }
    v38 = 0LL;
    Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
      v39,
      v11,
      v12,
      (__int64)&v38);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2D7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_83:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      goto LABEL_84;
    }
    v51 = 0LL;
    if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::Foundation::IPropertyValue>(
            &v38,
            (__int64)&v51) )
    {
      v6 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)0x80004002LL);
LABEL_82:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v51);
      goto LABEL_83;
    }
    string = 0LL;
    v14 = v51;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, &string);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2DD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_80;
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((const void **)Src, StringRawBuffer);
    if ( !Src[2] )
    {
      v6 = 0;
LABEL_79:
      std::wstring::_Tidy_deallocate_only((__int64)Src);
LABEL_80:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_82;
    }
    v17 = (unsigned int)(v41 - 2) <= 1;
    v44 = 0LL;
    if ( (unsigned int)(v41 - 2) <= 1 )
    {
      *(_QWORD *)&v42 = 0LL;
      v46 = 0LL;
      v65 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v64,
        L"Windows.System.KnownUserProperties",
        0x23u,
        0x22u);
      v18 = v46;
      v46 = 0LL;
      if ( v18 )
        (*(void (__fastcall **)(_Mtx_t))(*(_QWORD *)v18 + 16LL))(v18);
      ActivationFactory = RoGetActivationFactory(v65, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v46);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v20 = 753LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)ActivationFactory);
LABEL_48:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v46);
        WindowsDeleteString((HSTRING)v42);
LABEL_78:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v44);
        goto LABEL_79;
      }
      v21 = v46;
      WindowsDeleteString((HSTRING)v42);
      *(_QWORD *)&v42 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_Mtx_t, __int128 *))(*(_QWORD *)v21 + 88LL))(v21, &v42);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v20 = 754LL;
        goto LABEL_43;
      }
      v22 = v40;
      v23 = v39;
      v39 = 0LL;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 72LL))(
                            v22,
                            v42,
                            &v39);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v20 = 756LL;
        goto LABEL_43;
      }
      v26 = v38;
      v38 = 0LL;
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
        v39,
        v24,
        v25,
        (__int64)&v38);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v20 = 762LL;
        goto LABEL_43;
      }
      v27 = v44;
      v44 = 0LL;
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
              &v38,
              (__int64)&v44) )
      {
        v6 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)0x80004002LL);
        goto LABEL_48;
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v46);
      WindowsDeleteString((HSTRING)v42);
    }
    v43 = 0LL;
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v59,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v28 = v43;
    v43 = 0LL;
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    v29 = RoGetActivationFactory(v60, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v43);
    v6 = v29;
    if ( v29 >= 0 )
    {
      v50 = 0LL;
      if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
             &v43,
             (__int64)&v50) )
      {
        v30 = v40;
        if ( v17 )
          v30 = v44;
        *(_QWORD *)&v42 = v30;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
        v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 136LL))(v50, v30, &v53);
        v6 = v31;
        if ( v31 >= 0 )
        {
          v32 = *((_QWORD *)this + 20);
LABEL_63:
          if ( v32 != *((_QWORD *)this + 21) )
          {
            for ( i = *(_QWORD *)(v32 + 8); ; i += 80LL )
            {
              if ( i == *(_QWORD *)(v32 + 16) )
              {
                v32 += 32LL;
                goto LABEL_63;
              }
              if ( *(_QWORD *)i == v53 )
                break;
            }
            if ( v17 )
            {
              ++*(_DWORD *)(i + 72);
            }
            else
            {
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v46,
                (Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
              std::wstring::operator=((void **)(i + 40), Src);
              if ( v47 )
              {
                v34 = _Mtx_unlock(v46);
                if ( v34 )
                  std::_Throw_C_error(v34);
              }
            }
          }
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x308,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v31);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v42);
      }
      else
      {
        v6 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x303,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)0x80004002LL);
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v50);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x300,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v29);
    }
    v60 = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
    goto LABEL_78;
  }
  v9 = 702LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_86:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v40);
  if ( v57 )
  {
    v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v56[0] + 24LL))(
            *(_QWORD *)v56[0],
            5LL,
            *(_QWORD *)v56[1]);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v35);
  }
LABEL_89:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
  if ( v55 )
  {
    v36 = _Mtx_unlock(v54);
    if ( v36 )
      std::_Throw_C_error(v36);
  }
  return v6;
}
