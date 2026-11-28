/*
 * XREFs of ?OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x1800EACD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x1800E95FC (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x1800E9624 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserRemoved(
        Microsoft::Diagnostics::CUserManager *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int ActivationFactory; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 i; // rax
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h] BYREF
  _Mtx_t v39; // [rsp+A0h] [rbp-68h] BYREF
  char v40; // [rsp+A8h] [rbp-60h]
  _QWORD v41[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v42; // [rsp+C0h] [rbp-48h]
  __int64 v43; // [rsp+C8h] [rbp-40h]
  HSTRING_HEADER v44; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER hstringHeader; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v47; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v43 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v39, this);
  v37 = 0LL;
  ppv = 0LL;
  v5 = CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 827LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_54;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 5LL, &v37);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 828LL;
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL, 1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 829LL;
    goto LABEL_7;
  }
  *(_QWORD *)&v33 = &ppv;
  *((_QWORD *)&v33 + 1) = &v37;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v41, &v33);
  *(_QWORD *)&v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int128 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v33);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v33 + 64LL))(v33, &v32);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 842LL;
      goto LABEL_12;
    }
    if ( (unsigned int)(v32 - 2) > 1 )
    {
      v6 = 0;
      goto LABEL_51;
    }
    v30 = 0LL;
    string = 0LL;
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.KnownUserProperties",
      0x23u,
      0x22u);
    v29 = 0LL;
    ActivationFactory = RoGetActivationFactory(v47, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v29);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v12 = v29;
      WindowsDeleteString(string);
      string = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 88LL))(v12, &string);
      v6 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v36 = 0LL;
        v13 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64 *))(*(_QWORD *)v33 + 72LL))(v33, string, &v36);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v35 = 0LL;
          Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
            v36,
            v14,
            v15,
            (__int64)&v35);
          v6 = v16;
          if ( v16 >= 0 )
          {
            v17 = v30;
            v30 = 0LL;
            if ( v17 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            if ( wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
                   &v35,
                   (__int64)&v30) )
            {
              v28 = 0LL;
              v45 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v44,
                L"Windows.System.Internal.UserManager",
                0x24u,
                0x23u);
              v18 = v28;
              v28 = 0LL;
              if ( v18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              v19 = RoGetActivationFactory(v45, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v28);
              v6 = v19;
              if ( v19 >= 0 )
              {
                v34 = 0LL;
                if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
                       &v28,
                       (__int64)&v34) )
                {
                  v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v34 + 136LL))(
                          v34,
                          v30,
                          &v38);
                  v6 = v20;
                  if ( v20 >= 0 )
                  {
                    v21 = *((_QWORD *)this + 20);
LABEL_37:
                    if ( v21 != *((_QWORD *)this + 21) )
                    {
                      for ( i = *(_QWORD *)(v21 + 8); ; i += 80LL )
                      {
                        if ( i == *(_QWORD *)(v21 + 16) )
                        {
                          v21 += 32LL;
                          goto LABEL_37;
                        }
                        if ( *(_QWORD *)i == v38 )
                          break;
                      }
                      v23 = *(_DWORD *)(i + 72);
                      if ( v23 )
                        *(_DWORD *)(i + 72) = v23 - 1;
                    }
                    v6 = 0;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x372,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                      (const char *)(unsigned int)v20);
                  }
                }
                else
                {
                  v6 = -2147467262;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x36F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                    (const char *)0x80004002LL);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v34);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x36C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                  (const char *)(unsigned int)v19);
              }
              v45 = 0LL;
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v28);
            }
            else
            {
              v6 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x368,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                (const char *)0x80004002LL);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x367,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              (const char *)(unsigned int)v16);
          }
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v35);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x35F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v13);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v36);
        goto LABEL_50;
      }
      v11 = 860LL;
    }
    else
    {
      v11 = 859LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_50:
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v29);
    WindowsDeleteString(string);
    string = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v30);
    goto LABEL_51;
  }
  v9 = 839LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_51:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
  if ( v42 )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v41[0] + 24LL))(
            *(_QWORD *)v41[0],
            5LL,
            *(_QWORD *)v41[1]);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x343,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v24);
  }
LABEL_54:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
  if ( v40 )
  {
    v25 = _Mtx_unlock(v39);
    if ( v25 )
      std::_Throw_C_error(v25);
  }
  return v6;
}
