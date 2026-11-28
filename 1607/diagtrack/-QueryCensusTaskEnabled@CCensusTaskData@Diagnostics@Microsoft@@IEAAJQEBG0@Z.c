/*
 * XREFs of ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1800148F4
 * Callers:
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014B9C (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180014C40 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x18004F99C (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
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
  int v7; // eax
  int v8; // edi
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int *ppv; // [rsp+20h] [rbp-99h]
  BSTR bstrString; // [rsp+30h] [rbp-89h] BYREF
  __int64 v15; // [rsp+38h] [rbp-81h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-79h] BYREF
  __int64 v17; // [rsp+48h] [rbp-71h] BYREF
  __int128 v18; // [rsp+50h] [rbp-69h] BYREF
  __int64 v19; // [rsp+60h] [rbp-59h]
  BSTR v20; // [rsp+70h] [rbp-49h] BYREF
  BSTR v21; // [rsp+78h] [rbp-41h] BYREF
  __int128 v22; // [rsp+80h] [rbp-39h] BYREF
  __int64 v23; // [rsp+90h] [rbp-29h]
  __int64 v24; // [rsp+A0h] [rbp-19h]
  int v25[4]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+7h]
  __int128 v27; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v28; // [rsp+E0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v30; // [rsp+120h] [rbp+67h] BYREF
  const unsigned __int16 *v31; // [rsp+128h] [rbp+6Fh] BYREF
  const unsigned __int16 *v32; // [rsp+130h] [rbp+77h] BYREF
  __int64 v33; // [rsp+138h] [rbp+7Fh] BYREF

  v32 = a3;
  v31 = a2;
  v24 = -2LL;
  *(_DWORD *)this = -1;
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)&v32, (unsigned int)a2);
  v16 = 0LL;
  v4 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 76LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
      (const char *)(unsigned int)v4,
      (int)ppv);
    goto LABEL_21;
  }
  LOWORD(v18) = 0;
  *(_OWORD *)v25 = v18;
  v26 = v19;
  v27 = v18;
  v28 = v19;
  v22 = v18;
  v23 = v19;
  ppv = v25;
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v16 + 80LL))(
         v16,
         &v22,
         &v27,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 80LL;
    goto LABEL_24;
  }
  wil::make_bstr(&v20, L"\\Microsoft\\Windows\\Device Information");
  wil::make_bstr(&v21, L"Device");
  v17 = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, BSTR, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, v20, &v17);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
      (const char *)(unsigned int)v6,
      (int)v25);
    goto LABEL_17;
  }
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, 0LL, &v15);
  v5 = v7;
  if ( v7 < 0 )
  {
    v12 = 89LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\censustaskdata.cpp",
      (const char *)(unsigned int)v7,
      (int)v25);
    goto LABEL_16;
  }
  v30 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v30);
  v5 = v7;
  if ( v7 < 0 )
  {
    v12 = 92LL;
    goto LABEL_28;
  }
  if ( !v30 )
    goto LABEL_15;
  v8 = 1;
  if ( v30 < 1 )
    goto LABEL_15;
  while ( 1 )
  {
    LOWORD(v18) = 3;
    DWORD2(v18) = v8;
    v22 = v18;
    v23 = v19;
    v33 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v22, &v33) >= 0 )
      break;
LABEL_31:
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
    if ( ++v8 > v30 )
      goto LABEL_15;
  }
  bstrString = 0LL;
  v9 = v33;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &bstrString,
    0LL);
  if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v9 + 56LL))(v9, &bstrString) < 0
    || (unsigned int)_o__wcsicmp(L"Device")
    || (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v33 + 80LL))(v33, &v31) < 0 )
  {
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_31;
  }
  *(_DWORD *)this = (_WORD)v31 != 0;
  if ( bstrString )
    SysFreeString(bstrString);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
LABEL_15:
  v5 = 0;
LABEL_16:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v15);
LABEL_17:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v17);
  if ( v21 )
    SysFreeString(v21);
  if ( v20 )
    SysFreeString(v20);
LABEL_21:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v16);
  CoUninitialize();
  return v5;
}
