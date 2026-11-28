/*
 * XREFs of ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAuthenticationManager@WebAuthentication@Security@Internal@1@@Z @ 0x180005E10 (--$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Founda.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180006618 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ??$query@UIAsyncInfo@@@?$com_ptr_t@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAsyncInfo@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800066E8 (--$query@UIAsyncInfo@@@-$com_ptr_t@U-$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Sec.c)
 *     ??$Make@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@Diagnostics@Microsoft@@PEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@Diagnostics@Microsoft@@@12@$$QEAPEAX@Z @ 0x180006728 (--$Make@V-$AuthenticationCompletedHandler@U-$IAsyncOperation@PEAVUserHostIdentity@WebAuthenticat.c)
 *     ??1?$com_ptr_t@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800067C0 (--1-$com_ptr_t@U-$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Securit.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180009AF8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket(__int64 a1, __int64 a2)
{
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  const WCHAR *v7; // rbx
  HSTRING *v8; // rax
  HRESULT v9; // eax
  DWORD v10; // ebx
  const WCHAR *v11; // rbx
  __int64 v12; // rsi
  HSTRING *v13; // rax
  HRESULT v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rsi
  HSTRING v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  int v33; // eax
  PCWSTR StringRawBuffer; // rax
  int v35; // eax
  void *v36; // rdx
  const char *v37; // r9
  __int64 result; // rax
  void *v39; // rdx
  void *v40; // rdx
  void *v41; // rdx
  void *v42; // rdx
  int v43; // eax
  void *v44; // rdx
  int v45; // eax
  void *v46; // rdx
  int v47; // eax
  void *v48; // rdx
  int v49; // eax
  void *v50; // rdx
  int v51; // eax
  void *v52; // rdx
  int v53; // eax
  void *v54; // rdx
  int v55; // eax
  void *v56; // rdx
  int v57; // eax
  void *v58; // rdx
  int v59; // eax
  void *v60; // rdx
  int v61; // eax
  void *v62; // rdx
  int v63; // eax
  void *v64; // rdx
  int lpdwindex; // [rsp+20h] [rbp-D8h]
  int lpdwindexa; // [rsp+20h] [rbp-D8h]
  int lpdwindexb; // [rsp+20h] [rbp-D8h]
  int lpdwindexc; // [rsp+20h] [rbp-D8h]
  int lpdwindexd; // [rsp+20h] [rbp-D8h]
  int lpdwindexe; // [rsp+20h] [rbp-D8h]
  int lpdwindexf; // [rsp+20h] [rbp-D8h]
  int lpdwindexg; // [rsp+20h] [rbp-D8h]
  int lpdwindexh; // [rsp+20h] [rbp-D8h]
  int lpdwindexi; // [rsp+20h] [rbp-D8h]
  int lpdwindexj; // [rsp+20h] [rbp-D8h]
  int lpdwindexk; // [rsp+20h] [rbp-D8h]
  int lpdwindexl; // [rsp+20h] [rbp-D8h]
  __int64 v78; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+38h] [rbp-C0h] BYREF
  HSTRING v80; // [rsp+40h] [rbp-B8h] BYREF
  HSTRING v81; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+58h] [rbp-A0h] BYREF
  HANDLE pHandles; // [rsp+60h] [rbp-98h] BYREF
  __int64 v85; // [rsp+68h] [rbp-90h] BYREF
  __int64 v86; // [rsp+70h] [rbp-88h] BYREF
  DWORD dwindex; // [rsp+78h] [rbp-80h] BYREF
  HANDLE v88; // [rsp+80h] [rbp-78h] BYREF
  __int64 v89; // [rsp+88h] [rbp-70h] BYREF
  HSTRING string; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v91; // [rsp+98h] [rbp-60h] BYREF
  int v92; // [rsp+A0h] [rbp-58h] BYREF
  _DWORD v93[3]; // [rsp+A4h] [rbp-54h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *(_QWORD *)&v93[1] = -2LL;
  try
  {
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v78 = 0LL;
    ActivationFactory = RoGetActivationFactory(v95, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v78);
    v5 = ActivationFactory;
    if ( ActivationFactory == -2147221164 )
    {
      std::wstring::assign(a2, &pwsz);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
      return 0LL;
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)ActivationFactory,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
      return v5;
    }
    v80 = 0LL;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v7 = (const WCHAR *)a1;
    else
      v7 = *(const WCHAR **)a1;
    v8 = (HSTRING *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v80);
    v9 = WindowsCreateString(v7, v6, v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v9,
        lpdwindex);
      if ( v80 )
        WindowsDeleteString(v80);
      goto LABEL_187;
    }
    v81 = 0LL;
    v11 = (const WCHAR *)(a1 + 32);
    v12 = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 56) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    v13 = (HSTRING *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v81);
    v14 = WindowsCreateString(v11, v12, v13);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v14,
        lpdwindex);
      if ( v81 )
        WindowsDeleteString(v81);
      if ( v80 )
        WindowsDeleteString(v80);
      goto LABEL_187;
    }
    v82 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, __int64 *))(*(_QWORD *)v78 + 48LL))(v78, v80, v81, &v82);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v15,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
      if ( v81 )
        WindowsDeleteString(v81);
      if ( v80 )
        WindowsDeleteString(v80);
      goto LABEL_187;
    }
    v79 = 0LL;
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
      0x42u,
      0x41u);
    v16 = v79;
    v79 = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v17 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
            v95,
            &v79);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v17,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
      if ( v81 )
        WindowsDeleteString(v81);
      if ( v80 )
        WindowsDeleteString(v80);
      goto LABEL_187;
    }
    dwindex = 0;
    wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
      &pHandles,
      &dwindex);
    v88 = pHandles;
    v18 = Microsoft::WRL::Details::Make<Microsoft::Diagnostics::AuthenticationCompletedHandler<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>,void *>(
            &string,
            (__int64 *)&v88);
    v19 = *v18;
    *v18 = 0LL;
    v85 = v19;
    v20 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v19 )
    {
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)(a1 + 64);
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v79 + 72LL))(v79, &hstringHeader);
      v10 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)(unsigned int)v21,
          lpdwindex);
        wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
        if ( pHandles )
          wil::details::CloseHandle((wil::details *)pHandles, v40);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
        if ( v81 )
          WindowsDeleteString(v81);
        if ( v80 )
          WindowsDeleteString(v80);
      }
      else
      {
        v83 = 0LL;
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v79 + 56LL))(v79, v82, &v83);
        v10 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
            (const char *)(unsigned int)v22,
            lpdwindex);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
          wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
          if ( pHandles )
            wil::details::CloseHandle((wil::details *)pHandles, v41);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
          if ( v81 )
            WindowsDeleteString(v81);
          if ( v80 )
            WindowsDeleteString(v80);
        }
        else
        {
          v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v83 + 48LL))(v83, v19);
          v10 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x79,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
              (const char *)(unsigned int)v23,
              lpdwindex);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
            wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
            if ( pHandles )
              wil::details::CloseHandle((wil::details *)pHandles, v42);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
            if ( v81 )
              WindowsDeleteString(v81);
            if ( v80 )
              WindowsDeleteString(v80);
          }
          else
          {
            wil::com_ptr_t<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::query<IAsyncInfo>(
              &v83,
              (__int64)&v86);
            string = (HSTRING)&v86;
            wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&hstringHeader, &string);
            dwindex = 0;
            while ( CoWaitForMultipleHandles(0x18u, 0x64u, 1u, &pHandles, &dwindex) == -2147417835 )
              ;
            v93[0] = 0;
            v24 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v86 + 64LL))(v86, v93);
            v10 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x90,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                (const char *)(unsigned int)v24,
                lpdwindexa);
              if ( hstringHeader.Reserved.Reserved2[8] )
              {
                v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                if ( v43 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x7F,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                    (const char *)(unsigned int)v43,
                    lpdwindexb);
              }
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
              wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
              if ( pHandles )
                wil::details::CloseHandle((wil::details *)pHandles, v44);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
              if ( v81 )
                WindowsDeleteString(v81);
              if ( v80 )
                WindowsDeleteString(v80);
            }
            else
            {
              v10 = v93[0];
              if ( v93[0] < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x91,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                  (const char *)v93[0],
                  lpdwindexa);
                if ( hstringHeader.Reserved.Reserved2[8] )
                {
                  v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                  if ( v45 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x7F,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                      (const char *)(unsigned int)v45,
                      lpdwindexc);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                if ( pHandles )
                  wil::details::CloseHandle((wil::details *)pHandles, v46);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                if ( v81 )
                  WindowsDeleteString(v81);
                if ( v80 )
                  WindowsDeleteString(v80);
              }
              else
              {
                v25 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v86 + 56LL))(v86, &v92);
                v10 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x95,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                    (const char *)(unsigned int)v25,
                    lpdwindexa);
                  if ( hstringHeader.Reserved.Reserved2[8] )
                  {
                    v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                    if ( v47 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x7F,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                        (const char *)(unsigned int)v47,
                        lpdwindexd);
                  }
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                  wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                  if ( pHandles )
                    wil::details::CloseHandle((wil::details *)pHandles, v48);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                  if ( v81 )
                    WindowsDeleteString(v81);
                  if ( v80 )
                    WindowsDeleteString(v80);
                }
                else
                {
                  if ( v92 != 1 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xB8,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                      (const char *)0x87C51026LL,
                      lpdwindexa);
                    if ( hstringHeader.Reserved.Reserved2[8] )
                    {
                      v63 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                      if ( v63 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x7F,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                          (const char *)(unsigned int)v63,
                          lpdwindexl);
                    }
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                    wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                    if ( pHandles )
                      wil::details::CloseHandle((wil::details *)pHandles, v64);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                    if ( v81 )
                      WindowsDeleteString(v81);
                    if ( v80 )
                      WindowsDeleteString(v80);
                    goto LABEL_199;
                  }
                  v89 = 0LL;
                  v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v83 + 64LL))(v83, &v89);
                  v10 = v26;
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x9A,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                      (const char *)(unsigned int)v26,
                      lpdwindexa);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                    if ( hstringHeader.Reserved.Reserved2[8] )
                    {
                      v49 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                      if ( v49 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x7F,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                          (const char *)(unsigned int)v49,
                          lpdwindexe);
                    }
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                    wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                    if ( pHandles )
                      wil::details::CloseHandle((wil::details *)pHandles, v50);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                    if ( v81 )
                      WindowsDeleteString(v81);
                    if ( v80 )
                      WindowsDeleteString(v80);
                  }
                  else
                  {
                    if ( !v89 )
                    {
LABEL_37:
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                      if ( hstringHeader.Reserved.Reserved2[8] )
                      {
                        v35 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                        if ( v35 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x7F,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v35,
                            lpdwindexa);
                      }
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                      wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                      if ( pHandles )
                        wil::details::CloseHandle((wil::details *)pHandles, v36);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                      if ( v81 )
                        WindowsDeleteString(v81);
                      if ( v80 )
                        WindowsDeleteString(v80);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
                      return 0LL;
                    }
                    v88 = 0LL;
                    v27 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v89 + 48LL))(v89, &v88);
                    v10 = v27;
                    if ( v27 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xA1,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                        (const char *)(unsigned int)v27,
                        lpdwindexa);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                      if ( hstringHeader.Reserved.Reserved2[8] )
                      {
                        v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                        if ( v51 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x7F,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v51,
                            lpdwindexf);
                      }
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                      wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                      if ( pHandles )
                        wil::details::CloseHandle((wil::details *)pHandles, v52);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                      if ( v81 )
                        WindowsDeleteString(v81);
                      if ( v80 )
                        WindowsDeleteString(v80);
                    }
                    else
                    {
                      v91 = 0LL;
                      v28 = (*(__int64 (__fastcall **)(HANDLE, _QWORD, __int64 **))(*(_QWORD *)v88 + 48LL))(
                              v88,
                              0LL,
                              &v91);
                      v10 = v28;
                      if ( v28 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xA4,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                          (const char *)(unsigned int)v28,
                          lpdwindexa);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                        if ( hstringHeader.Reserved.Reserved2[8] )
                        {
                          v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1 + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                          if ( v53 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x7F,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)(unsigned int)v53,
                              lpdwindexg);
                        }
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                        wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                        if ( pHandles )
                          wil::details::CloseHandle((wil::details *)pHandles, v54);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                        if ( v81 )
                          WindowsDeleteString(v81);
                        if ( v80 )
                          WindowsDeleteString(v80);
                      }
                      else
                      {
                        dwindex = 0;
                        v29 = (*(__int64 (__fastcall **)(__int64 *, DWORD *))(*v91 + 64))(v91, &dwindex);
                        v10 = v29;
                        if ( v29 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xA7,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v29,
                            lpdwindexa);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                          if ( hstringHeader.Reserved.Reserved2[8] )
                          {
                            v55 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1
                                                                    + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                            if ( v55 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x7F,
                                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                (const char *)(unsigned int)v55,
                                lpdwindexh);
                          }
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                          wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                          if ( pHandles )
                            wil::details::CloseHandle((wil::details *)pHandles, v56);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                          if ( v81 )
                            WindowsDeleteString(v81);
                          if ( v80 )
                            WindowsDeleteString(v80);
                        }
                        else
                        {
                          v10 = dwindex;
                          if ( (dwindex & 0x80000000) != 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0xA8,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)dwindex,
                              lpdwindexa);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                            if ( hstringHeader.Reserved.Reserved2[8] )
                            {
                              v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1
                                                                      + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                              if ( v57 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x7F,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                  (const char *)(unsigned int)v57,
                                  lpdwindexi);
                            }
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                            wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                            if ( pHandles )
                              wil::details::CloseHandle((wil::details *)pHandles, v58);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                            if ( v81 )
                              WindowsDeleteString(v81);
                            if ( v80 )
                              WindowsDeleteString(v80);
                          }
                          else
                          {
                            string = 0LL;
                            v30 = (__int64)v91;
                            v31 = *v91;
                            v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                            v33 = (*(__int64 (__fastcall **)(__int64, __int64))(v31 + 48))(v30, v32);
                            v10 = v33;
                            if ( v33 >= 0 )
                            {
                              if ( string )
                              {
                                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                                std::wstring::assign(a2, StringRawBuffer);
                                if ( string )
                                  WindowsDeleteString(string);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                                goto LABEL_37;
                              }
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0xB2,
                                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                (const char *)0x87C51026LL,
                                lpdwindexa);
                              if ( string )
                                WindowsDeleteString(string);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                              if ( hstringHeader.Reserved.Reserved2[8] )
                              {
                                v61 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1
                                                                        + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                                if ( v61 < 0 )
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    (void *)0x7F,
                                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                    (const char *)(unsigned int)v61,
                                    lpdwindexk);
                              }
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                              wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                              if ( pHandles )
                                wil::details::CloseHandle((wil::details *)pHandles, v62);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                              if ( v81 )
                                WindowsDeleteString(v81);
                              if ( v80 )
                                WindowsDeleteString(v80);
LABEL_199:
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
                              return 2277838886LL;
                            }
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0xAB,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)(unsigned int)v33,
                              lpdwindexa);
                            if ( string )
                              WindowsDeleteString(string);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v91);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v88);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                            if ( hstringHeader.Reserved.Reserved2[8] )
                            {
                              v59 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)hstringHeader.Reserved.Reserved1
                                                                      + 80LL))(*(_QWORD *)hstringHeader.Reserved.Reserved1);
                              if ( v59 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x7F,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                  (const char *)(unsigned int)v59,
                                  lpdwindexj);
                            }
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v86);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v83);
                            wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
                            if ( pHandles )
                              wil::details::CloseHandle((wil::details *)pHandles, v60);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
                            if ( v81 )
                              WindowsDeleteString(v81);
                            if ( v80 )
                              WindowsDeleteString(v80);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_187:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
      return v10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
      (const char *)0x8007000ELL,
      lpdwindex);
    wil::com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>(&v85);
    if ( pHandles )
      wil::details::CloseHandle((wil::details *)pHandles, v39);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v79);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v82);
    if ( v81 )
      WindowsDeleteString(v81);
    if ( v80 )
      WindowsDeleteString(v80);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v78);
    result = 2147942414LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           v37);
  }
  return result;
}
