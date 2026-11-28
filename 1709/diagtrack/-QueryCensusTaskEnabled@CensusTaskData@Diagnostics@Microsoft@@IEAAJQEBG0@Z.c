/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180173540
 * Callers:
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017349C (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x1800309E8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180111290 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(
        Microsoft::Diagnostics::CensusTaskData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // eax
  int i; // edi
  __int64 v17; // rbx
  __int64 v18; // [rsp+30h] [rbp-E8h] BYREF
  BSTR v19; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-D0h] BYREF
  BSTR v22; // [rsp+50h] [rbp-C8h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-A8h]
  __int128 v26; // [rsp+80h] [rbp-98h] BYREF
  __int64 v27; // [rsp+90h] [rbp-88h]
  __int64 v28; // [rsp+A0h] [rbp-78h]
  int v29[4]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-58h]
  __int128 v31; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v34; // [rsp+120h] [rbp+8h] BYREF
  const unsigned __int16 *v35; // [rsp+128h] [rbp+10h] BYREF
  const unsigned __int16 *v36; // [rsp+130h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+138h] [rbp+20h] BYREF

  v36 = a3;
  v35 = a2;
  v28 = -2LL;
  try
  {
    *(_DWORD *)this = -1;
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)&v36);
    ppv = 0LL;
    v4 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      return v5;
    }
    LOWORD(v24) = 0;
    *(_OWORD *)v29 = v24;
    v30 = v25;
    v31 = v24;
    v32 = v25;
    v26 = v24;
    v27 = v25;
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, int *))(*(_QWORD *)ppv + 80LL))(
           ppv,
           &v26,
           &v31,
           &v24,
           v29);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x40,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      return v9;
    }
    wil::make_bstr(&v22, (const OLECHAR *)L"\\Microsoft\\Windows\\Device Information");
    wil::make_bstr(&bstrString, (const OLECHAR *)L"Device");
    v21 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, BSTR, __int64 *))(*(_QWORD *)ppv + 56LL))(ppv, v22, &v21);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v22 )
        SysFreeString(v22);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      return v11;
    }
    v20 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 112LL))(v21, 0LL, &v20);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x49,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v12);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( !v22 )
        goto LABEL_17;
      goto LABEL_16;
    }
    v34 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v34);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( !v22 )
        goto LABEL_17;
LABEL_16:
      SysFreeString(v22);
LABEL_17:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      return v13;
    }
    v15 = v34;
    if ( v34 )
    {
      for ( i = 1; i <= v15; ++i )
      {
        LOWORD(v24) = 3;
        DWORD2(v24) = i;
        v26 = v24;
        v27 = v25;
        v18 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, &v26, &v18) >= 0 )
        {
          v19 = 0LL;
          v17 = v18;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &v19,
            0LL);
          if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v17 + 56LL))(v17, &v19) >= 0
            && !_o__wcsicmp(L"Device", (const wchar_t *)v19)
            && (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v18 + 80LL))(v18, &v35) >= 0 )
          {
            *(_DWORD *)this = (_WORD)v35 != 0;
            if ( v19 )
              SysFreeString(v19);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
            break;
          }
          if ( v19 )
            SysFreeString(v19);
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
        v15 = v34;
      }
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v22 )
        SysFreeString(v22);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      result = 0LL;
    }
    else
    {
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v22 )
        SysFreeString(v22);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v36) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x70,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                     v6);
    return (unsigned int)v36;
  }
  return result;
}
