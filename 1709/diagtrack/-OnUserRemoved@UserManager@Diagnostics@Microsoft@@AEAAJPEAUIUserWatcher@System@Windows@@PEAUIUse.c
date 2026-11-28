/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180072650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x18006F95C (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??$try_query_to@UIUser@System@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIUser@System@Windows@@@Z @ 0x18006F984 (--$try_query_to@UIUser@System@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@w.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FB60 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070460 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(
        Microsoft::Diagnostics::UserManager *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int ActivationFactory; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 i; // rax
  int v22; // ecx
  int v23; // eax
  HSTRING string; // [rsp+38h] [rbp-79h] BYREF
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  __int64 v27; // [rsp+48h] [rbp-69h] BYREF
  __int64 v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h] BYREF
  int v30; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h] BYREF
  int v32[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v33; // [rsp+78h] [rbp-39h] BYREF
  __int64 v34; // [rsp+80h] [rbp-31h] BYREF
  LPVOID v35; // [rsp+88h] [rbp-29h] BYREF
  _Mtx_t v36; // [rsp+90h] [rbp-21h] BYREF
  char v37; // [rsp+98h] [rbp-19h]
  __int64 v38; // [rsp+A0h] [rbp-11h]
  HSTRING_HEADER v39; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v42; // [rsp+E0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v38 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v36, this);
  Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(&v35);
  v29 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v29);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 64LL))(v29, &v30);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 751LL;
      goto LABEL_5;
    }
    if ( (unsigned int)(v30 - 2) > 1 )
    {
      v6 = 0;
      goto LABEL_44;
    }
    v28 = 0LL;
    string = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.KnownUserProperties",
      0x23u,
      0x22u);
    v27 = 0LL;
    ActivationFactory = RoGetActivationFactory(v42, &GUID_7755911a_70c5_48e5_b637_5ba3441e4ee4, &v27);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v10 = v27;
      WindowsDeleteString(string);
      string = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 88LL))(v10, &string);
      v6 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v33 = 0LL;
        v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29 + 72LL))(v29, string, &v33);
        v6 = v11;
        if ( v11 >= 0 )
        {
          *(_QWORD *)v32 = 0LL;
          Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
            v33,
            v12,
            v13,
            v14,
            (__int64)v32);
          v6 = v15;
          if ( v15 >= 0 )
          {
            v16 = v28;
            v28 = 0LL;
            if ( v16 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            if ( wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::System::IUser>(
                   v32,
                   (__int64)&v28) )
            {
              v26 = 0LL;
              v40 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &v39,
                L"Windows.System.Internal.UserManager",
                0x24u,
                0x23u);
              v17 = v26;
              v26 = 0LL;
              if ( v17 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              v18 = RoGetActivationFactory(v40, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v26);
              v6 = v18;
              if ( v18 >= 0 )
              {
                v31 = 0LL;
                if ( wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
                       &v26,
                       (__int64)&v31) )
                {
                  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 136LL))(
                          v31,
                          v28,
                          &v34);
                  v6 = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = *((_QWORD *)this + 20);
LABEL_30:
                    if ( v20 != *((_QWORD *)this + 21) )
                    {
                      for ( i = *(_QWORD *)(v20 + 8); ; i += 80LL )
                      {
                        if ( i == *(_QWORD *)(v20 + 16) )
                        {
                          v20 += 32LL;
                          goto LABEL_30;
                        }
                        if ( *(_QWORD *)i == v34 )
                          break;
                      }
                      v22 = *(_DWORD *)(i + 72);
                      if ( v22 )
                        *(_DWORD *)(i + 72) = v22 - 1;
                    }
                    v6 = 0;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x317,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                      (const char *)(unsigned int)v19);
                  }
                }
                else
                {
                  v6 = -2147467262;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x314,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                    (const char *)0x80004002LL);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x311,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                  (const char *)(unsigned int)v18);
              }
              v40 = 0LL;
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v26);
            }
            else
            {
              v6 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x30D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                (const char *)0x80004002LL);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x30C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              (const char *)(unsigned int)v15);
          }
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v32);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x304,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v11);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
        goto LABEL_43;
      }
      v9 = 769LL;
    }
    else
    {
      v9 = 768LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_43:
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
    WindowsDeleteString(string);
    string = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v28);
    goto LABEL_44;
  }
  v7 = 748LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_44:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v29);
  Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v35);
  if ( v37 )
  {
    v23 = _Mtx_unlock(v36);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
  return v6;
}
