/*
 * XREFs of ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180071F20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$try_query_to@UIPropertyValue@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18006F934 (--$try_query_to@UIPropertyValue@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_p.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x18006F95C (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x18006F984 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FB60 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070460 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged(
        Microsoft::Diagnostics::UserManager *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  WCHAR *StringRawBuffer; // rax
  bool v15; // di
  _Mtx_t v16; // rcx
  int ActivationFactory; // eax
  __int64 v18; // rdx
  _Mtx_t v19; // rbx
  HSTRING v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  HSTRING v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  HSTRING v29; // rbx
  int v30; // eax
  __int64 v31; // rax
  __int64 i; // rbx
  int v33; // eax
  int v34; // eax
  HSTRING v36; // [rsp+38h] [rbp-D0h] BYREF
  int v37[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v39; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v42; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v43; // [rsp+70h] [rbp-98h] BYREF
  int v44; // [rsp+78h] [rbp-90h]
  int v45; // [rsp+80h] [rbp-88h] BYREF
  __int64 v46; // [rsp+88h] [rbp-80h] BYREF
  HSTRING string; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+98h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v50; // [rsp+A8h] [rbp-60h] BYREF
  _Mtx_t v51; // [rsp+B0h] [rbp-58h] BYREF
  char v52; // [rsp+B8h] [rbp-50h]
  __int64 v53; // [rsp+C0h] [rbp-48h]
  HSTRING_HEADER v54; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v56[4]; // [rsp+E8h] [rbp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp+0h] BYREF
  __int64 v58; // [rsp+120h] [rbp+18h]
  HSTRING_HEADER v59; // [rsp+128h] [rbp+20h] BYREF
  __int64 v60; // [rsp+140h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v53 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v51, this);
  Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(&v50);
  v39 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, HSTRING *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v39);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)v39 + 56LL))(v39, &v45);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 626LL;
      goto LABEL_7;
    }
    v5 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v39 + 64LL))(v39, &v40);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 629LL;
      goto LABEL_7;
    }
    if ( !v45 || v45 == 1 && !(_DWORD)v40 )
    {
      v6 = 0;
      goto LABEL_79;
    }
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"XboxUserId", 0xBu, 0xAu);
    v38 = 0LL;
    v8 = (*(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)v39 + 72LL))(v39, v58, &v38);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x280,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_77:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      v58 = 0LL;
      goto LABEL_79;
    }
    *(_QWORD *)v37 = 0LL;
    Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
      v38,
      v9,
      v10,
      v11,
      (__int64)v37);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x288,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_76:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v37);
      goto LABEL_77;
    }
    v48 = 0LL;
    if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::Foundation::IPropertyValue>(
            v37,
            (__int64)&v48) )
    {
      v6 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)0x80004002LL);
LABEL_75:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v48);
      goto LABEL_76;
    }
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v48 + 152LL))(v48, &string);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x28E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_73;
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((char *)v56, StringRawBuffer);
    if ( !v56[2] )
    {
      v6 = 0;
LABEL_72:
      std::wstring::_Tidy_deallocate((__int64)v56);
LABEL_73:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_75;
    }
    v15 = (unsigned int)(v40 - 2) <= 1;
    v42 = 0LL;
    if ( (unsigned int)(v40 - 2) <= 1 )
    {
      v36 = 0LL;
      v43 = 0LL;
      v60 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v59,
        L"Windows.System.KnownUserProperties",
        0x23u,
        0x22u);
      v16 = v43;
      v43 = 0LL;
      if ( v16 )
        (*(void (__fastcall **)(_Mtx_t))(*(_QWORD *)v16 + 16LL))(v16);
      ActivationFactory = RoGetActivationFactory(v60, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v43);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 674LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)ActivationFactory);
LABEL_41:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
        WindowsDeleteString(v36);
LABEL_71:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v42);
        goto LABEL_72;
      }
      v19 = v43;
      WindowsDeleteString(v36);
      v36 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_Mtx_t, HSTRING *))(*(_QWORD *)v19 + 88LL))(v19, &v36);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 675LL;
        goto LABEL_36;
      }
      v20 = v39;
      v21 = v38;
      v38 = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      ActivationFactory = (*(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v20 + 72LL))(
                            v20,
                            v36,
                            &v38);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 677LL;
        goto LABEL_36;
      }
      v25 = *(_QWORD *)v37;
      *(_QWORD *)v37 = 0LL;
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
        v38,
        v22,
        v23,
        v24,
        (__int64)v37);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 683LL;
        goto LABEL_36;
      }
      v26 = v42;
      v42 = 0LL;
      if ( v26 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
              v37,
              (__int64)&v42) )
      {
        v6 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)0x80004002LL);
        goto LABEL_41;
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v43);
      WindowsDeleteString(v36);
    }
    v41 = 0LL;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v54,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v27 = v41;
    v41 = 0LL;
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    v28 = RoGetActivationFactory(v55, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v41);
    v6 = v28;
    if ( v28 >= 0 )
    {
      v46 = 0LL;
      if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
             &v41,
             (__int64)&v46) )
      {
        v29 = v39;
        if ( v15 )
          v29 = v42;
        v36 = v29;
        if ( v29 )
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v29 + 8LL))(v29);
        v30 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v46 + 136LL))(v46, v29, &v49);
        v6 = v30;
        if ( v30 >= 0 )
        {
          v31 = *((_QWORD *)this + 20);
LABEL_56:
          if ( v31 != *((_QWORD *)this + 21) )
          {
            for ( i = *(_QWORD *)(v31 + 8); ; i += 80LL )
            {
              if ( i == *(_QWORD *)(v31 + 16) )
              {
                v31 += 32LL;
                goto LABEL_56;
              }
              if ( *(_QWORD *)i == v49 )
                break;
            }
            if ( v15 )
            {
              ++*(_DWORD *)(i + 72);
            }
            else
            {
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v43,
                (Microsoft::Diagnostics::UserManager *)((char *)this + 80));
              std::wstring::operator=((char *)(i + 40), v56);
              if ( (_BYTE)v44 )
              {
                v33 = _Mtx_unlock(v43);
                if ( v33 )
                  std::_Throw_C_error(v33);
              }
            }
          }
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2B9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v30);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v36);
      }
      else
      {
        v6 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)0x80004002LL);
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v46);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v28);
    }
    v55 = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v41);
    goto LABEL_71;
  }
  v7 = 623LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_79:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v39);
  Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v50);
  if ( v52 )
  {
    v34 = _Mtx_unlock(v51);
    if ( v34 )
      std::_Throw_C_error(v34);
  }
  return v6;
}
