/*
 * XREFs of ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180002220
 * Callers:
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002534 (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180002638 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180002698 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled(
        Microsoft::Diagnostics::CCensusTaskData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int i; // edi
  __int64 v15; // rbx
  const char *v16; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-F8h]
  __int64 v19; // [rsp+30h] [rbp-E8h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-D0h] BYREF
  BSTR v23; // [rsp+50h] [rbp-C8h] BYREF
  BSTR v24; // [rsp+58h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-A8h]
  __int128 v27; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+90h] [rbp-88h]
  __int64 v29; // [rsp+A0h] [rbp-78h]
  int v30[4]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-58h]
  __int128 v32; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v35; // [rsp+120h] [rbp+8h] BYREF
  const unsigned __int16 *v36; // [rsp+128h] [rbp+10h] BYREF
  const unsigned __int16 *v37; // [rsp+130h] [rbp+18h] BYREF
  LPVOID v38; // [rsp+138h] [rbp+20h] BYREF

  v37 = a3;
  v36 = a2;
  v29 = -2LL;
  try
  {
    *(_DWORD *)this = -1;
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)&v37, (unsigned int)a2);
    v38 = 0LL;
    v4 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &v38);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
        (const char *)(unsigned int)v4,
        ppv);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      CoUninitialize();
      return v5;
    }
    LOWORD(v25) = 0;
    *(_OWORD *)v30 = v25;
    v31 = v26;
    v32 = v25;
    v33 = v26;
    v27 = v25;
    v28 = v26;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v38 + 80LL))(
           v38,
           &v27,
           &v32,
           &v25);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x52,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
        (const char *)(unsigned int)v6,
        (int)v30);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      CoUninitialize();
      return v7;
    }
    wil::make_bstr(&v23, L"\\Microsoft\\Windows\\Device Information");
    wil::make_bstr(&v24, L"Device");
    v22 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, BSTR, __int64 *))(*(_QWORD *)v38 + 56LL))(v38, v23, &v22);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x58,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
        (const char *)(unsigned int)v8,
        (int)v30);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v22);
      if ( v24 )
        SysFreeString(v24);
      if ( v23 )
        SysFreeString(v23);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
      CoUninitialize();
      return v9;
    }
    v21 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 112LL))(v22, 0LL, &v21);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
        (const char *)(unsigned int)v10,
        (int)v30);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v22);
      if ( v24 )
        SysFreeString(v24);
      if ( !v23 )
        goto LABEL_33;
    }
    else
    {
      v35 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v35);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v13 = v35;
        if ( v35 )
        {
          for ( i = 1; i <= v13; ++i )
          {
            LOWORD(v25) = 3;
            DWORD2(v25) = i;
            v27 = v25;
            v28 = v26;
            v19 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, &v27, &v19) >= 0 )
            {
              bstrString = 0LL;
              v15 = v19;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                &bstrString,
                0LL);
              if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v15 + 56LL))(v15, &bstrString) >= 0
                && !(unsigned int)_o__wcsicmp(L"Device", bstrString)
                && (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v19 + 80LL))(v19, &v36) >= 0 )
              {
                *(_DWORD *)this = (_WORD)v36 != 0;
                if ( bstrString )
                  SysFreeString(bstrString);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v19);
                break;
              }
              if ( bstrString )
                SysFreeString(bstrString);
            }
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v19);
            v13 = v35;
          }
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v22);
          if ( v24 )
            SysFreeString(v24);
          if ( v23 )
            SysFreeString(v23);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
          CoUninitialize();
          return 0LL;
        }
        else
        {
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v22);
          if ( v24 )
            SysFreeString(v24);
          if ( v23 )
            SysFreeString(v23);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
          CoUninitialize();
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
        (const char *)(unsigned int)v12,
        (int)v30);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v22);
      if ( v24 )
        SysFreeString(v24);
      if ( !v23 )
      {
LABEL_33:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v38);
        CoUninitialize();
        return v11;
      }
    }
    SysFreeString(v23);
    goto LABEL_33;
  }
  catch ( ... )
  {
    LODWORD(v37) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x82,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
                     v16);
    return (unsigned int)v37;
  }
  return result;
}
