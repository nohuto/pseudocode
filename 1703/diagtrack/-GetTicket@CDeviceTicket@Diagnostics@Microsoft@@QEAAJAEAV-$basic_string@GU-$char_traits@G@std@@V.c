/*
 * XREFs of ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015754
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ??$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAuthenticationManager@WebAuthentication@Security@Internal@1@@Z @ 0x18001567C (--$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Founda.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180015D1C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??$Make@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@Diagnostics@Microsoft@@AEAV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@Diagnostics@Microsoft@@@12@AEAV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@Z @ 0x180015D5C (--$Make@V-$AuthenticationCompletedHandler@U-$IAsyncOperation@PEAVUserHostIdentity@WebAuthenticat.c)
 *     ??$query@UIAsyncInfo@@@?$com_ptr_t@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAsyncInfo@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800168F8 (--$query@UIAsyncInfo@@@-$com_ptr_t@U-$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Sec.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001F214 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001F278 (--4-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@$$V@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@XZ @ 0x1800FC8E8 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1800FC8E8.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket(__int64 a1, void *a2)
{
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  const WCHAR *v6; // rcx
  HRESULT v7; // eax
  DWORD v8; // ebx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  HANDLE Event; // rbx
  const char *v15; // r9
  __int64 *v16; // rax
  __int64 v17; // rsi
  HSTRING v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  HRESULT v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 v32; // r8
  int v33; // eax
  const char *v34; // r9
  __int64 result; // rax
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int lpdwindex; // [rsp+20h] [rbp-E8h]
  int lpdwindexa; // [rsp+20h] [rbp-E8h]
  int lpdwindexb; // [rsp+20h] [rbp-E8h]
  int lpdwindexc; // [rsp+20h] [rbp-E8h]
  int lpdwindexd; // [rsp+20h] [rbp-E8h]
  int lpdwindexe; // [rsp+20h] [rbp-E8h]
  int lpdwindexf; // [rsp+20h] [rbp-E8h]
  int lpdwindexg; // [rsp+20h] [rbp-E8h]
  int lpdwindexh; // [rsp+20h] [rbp-E8h]
  int lpdwindexi; // [rsp+20h] [rbp-E8h]
  int lpdwindexj; // [rsp+20h] [rbp-E8h]
  int lpdwindexk; // [rsp+20h] [rbp-E8h]
  int lpdwindexl; // [rsp+20h] [rbp-E8h]
  int lpdwindexm; // [rsp+20h] [rbp-E8h]
  __int64 v63; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING v66; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v71; // [rsp+70h] [rbp-98h] BYREF
  __int64 v72; // [rsp+80h] [rbp-88h] BYREF
  DWORD dwindex; // [rsp+88h] [rbp-80h] BYREF
  __int64 v74; // [rsp+90h] [rbp-78h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h] BYREF
  int v76; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING v77; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v78; // [rsp+B0h] [rbp-58h]
  char *v79[2]; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING_HEADER pHandles; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v79[1] = (char *)-2LL;
  try
  {
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &pHandles,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v63 = 0LL;
    ActivationFactory = RoGetActivationFactory(v81, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v63);
    v5 = ActivationFactory;
    if ( ActivationFactory == -2147221164 )
    {
      std::wstring::assign(a2, (void *)&pwsz);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
      return 0LL;
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)ActivationFactory,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
      return v5;
    }
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v6 = (const WCHAR *)a1;
    else
      v6 = *(const WCHAR **)a1;
    v7 = WindowsCreateString(v6, *(_DWORD *)(a1 + 16), &string);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v7,
        lpdwindex);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_202;
    }
    v66 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
      &v66,
      0LL);
    v9 = (const WCHAR *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 56) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    v10 = WindowsCreateString(v9, *(_DWORD *)(a1 + 48), &v66);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x62,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v10,
        lpdwindex);
      if ( v66 )
        WindowsDeleteString(v66);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_202;
    }
    v67 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, __int64 *))(*(_QWORD *)v63 + 48LL))(
            v63,
            string,
            v66,
            &v67);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x65,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v11,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
      if ( v66 )
        WindowsDeleteString(v66);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_202;
    }
    v65 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &pHandles,
      L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
      0x42u,
      0x41u);
    v12 = v65;
    v65 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
            v81,
            &v65);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v13,
        lpdwindex);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
      if ( v66 )
        WindowsDeleteString(v66);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_202;
    }
    *(_OWORD *)&pHandles.Reserved.Reserved1 = 0LL;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( !Event )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15CC,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v15);
      JUMPOUT(0x18009C564LL);
    }
    GetLastError();
    wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
      &pHandles,
      Event);
    v16 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::Diagnostics::AuthenticationCompletedHandler<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>,wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>> &>(
                       &v77,
                       &pHandles);
    v17 = *v16;
    *v16 = 0LL;
    v69 = v17;
    v18 = v77;
    if ( v77 )
    {
      v77 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v17 )
    {
      v71 = *(_OWORD *)(a1 + 64);
      v19 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v65 + 72LL))(v65, &v71);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)(unsigned int)v19,
          lpdwindex);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
        if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
        if ( v66 )
          WindowsDeleteString(v66);
        if ( string )
          WindowsDeleteString(string);
      }
      else
      {
        v68 = 0LL;
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v65 + 56LL))(v65, v67, &v68);
        v8 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x77,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
            (const char *)(unsigned int)v20,
            lpdwindex);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
          if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
          if ( v66 )
            WindowsDeleteString(v66);
          if ( string )
            WindowsDeleteString(string);
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 48LL))(v68, v17);
          v8 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x78,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
              (const char *)(unsigned int)v21,
              lpdwindex);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
            if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
            if ( v66 )
              WindowsDeleteString(v66);
            if ( string )
              WindowsDeleteString(string);
          }
          else
          {
            wil::com_ptr_t<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,wil::err_exception_policy>::query<IAsyncInfo>(
              &v68,
              &v70);
            v77 = (HSTRING)&v70;
            wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v71, &v77);
            dwindex = 0;
            if ( !pHandles.Reserved.Reserved1 )
            {
              v36 = std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,>(&v77);
              std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
                &pHandles,
                v36);
              if ( v78 )
                std::_Ref_count_base::_Decref(v78);
            }
            v22 = CoWaitForMultipleHandles(0x18u, 0x88B8u, 1u, (LPHANDLE)pHandles.Reserved.Reserved1, &dwindex);
            v8 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x87,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                (const char *)(unsigned int)v22,
                lpdwindexa);
              if ( BYTE8(v71) )
              {
                v37 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                if ( v37 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x7D,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                    (const char *)(unsigned int)v37,
                    lpdwindexb);
              }
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
              if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
              if ( v66 )
                WindowsDeleteString(v66);
              if ( string )
                WindowsDeleteString(string);
            }
            else
            {
              LODWORD(v79[0]) = 0;
              v23 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v70 + 64LL))(v70, v79);
              v8 = v23;
              if ( v23 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x8D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                  (const char *)(unsigned int)v23,
                  lpdwindexa);
                if ( BYTE8(v71) )
                {
                  v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                  if ( v38 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x7D,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                      (const char *)(unsigned int)v38,
                      lpdwindexc);
                }
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                  std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                if ( v66 )
                  WindowsDeleteString(v66);
                if ( string )
                  WindowsDeleteString(string);
              }
              else
              {
                v8 = (DWORD)v79[0];
                if ( SLODWORD(v79[0]) < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x8E,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                    (const char *)LODWORD(v79[0]),
                    lpdwindexa);
                  if ( BYTE8(v71) )
                  {
                    v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                    if ( v39 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x7D,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                        (const char *)(unsigned int)v39,
                        lpdwindexd);
                  }
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                  if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                  if ( v66 )
                    WindowsDeleteString(v66);
                  if ( string )
                    WindowsDeleteString(string);
                }
                else
                {
                  v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v70 + 56LL))(v70, &v76);
                  v8 = v24;
                  if ( v24 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x92,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                      (const char *)(unsigned int)v24,
                      lpdwindexa);
                    if ( BYTE8(v71) )
                    {
                      v40 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                      if ( v40 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x7D,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                          (const char *)(unsigned int)v40,
                          lpdwindexe);
                    }
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                    if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                    if ( v66 )
                      WindowsDeleteString(v66);
                    if ( string )
                      WindowsDeleteString(string);
                  }
                  else
                  {
                    if ( v76 != 1 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xB5,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                        (const char *)0x87C51026LL,
                        lpdwindexa);
                      if ( BYTE8(v71) )
                      {
                        v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                        if ( v48 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x7D,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v48,
                            lpdwindexm);
                      }
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                      if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                      if ( v66 )
                        WindowsDeleteString(v66);
                      if ( string )
                        WindowsDeleteString(string);
                      goto LABEL_214;
                    }
                    v72 = 0LL;
                    v25 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v68 + 64LL))(v68, &v72);
                    v8 = v25;
                    if ( v25 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x97,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                        (const char *)(unsigned int)v25,
                        lpdwindexa);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                      if ( BYTE8(v71) )
                      {
                        v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                        if ( v41 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x7D,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v41,
                            lpdwindexf);
                      }
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                      if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                      if ( v66 )
                        WindowsDeleteString(v66);
                      if ( string )
                        WindowsDeleteString(string);
                    }
                    else
                    {
                      if ( !v72 )
                      {
LABEL_40:
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                        if ( BYTE8(v71) )
                        {
                          v33 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                          if ( v33 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x7D,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)(unsigned int)v33,
                              lpdwindexa);
                        }
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                        if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                        if ( v66 )
                          WindowsDeleteString(v66);
                        if ( string )
                          WindowsDeleteString(string);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
                        return 0LL;
                      }
                      v75 = 0LL;
                      v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v72 + 48LL))(v72, &v75);
                      v8 = v26;
                      if ( v26 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          (void *)0x9E,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                          (const char *)(unsigned int)v26,
                          lpdwindexa);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                        if ( BYTE8(v71) )
                        {
                          v42 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                          if ( v42 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x7D,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)(unsigned int)v42,
                              lpdwindexg);
                        }
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                        if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                        if ( v66 )
                          WindowsDeleteString(v66);
                        if ( string )
                          WindowsDeleteString(string);
                      }
                      else
                      {
                        v74 = 0LL;
                        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v75 + 48LL))(
                                v75,
                                0LL,
                                &v74);
                        v8 = v27;
                        if ( v27 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            (void *)0xA1,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            (const char *)(unsigned int)v27,
                            lpdwindexa);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                          if ( BYTE8(v71) )
                          {
                            v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                            if ( v43 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x7D,
                                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                (const char *)(unsigned int)v43,
                                lpdwindexh);
                          }
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                          if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                          if ( v66 )
                            WindowsDeleteString(v66);
                          if ( string )
                            WindowsDeleteString(string);
                        }
                        else
                        {
                          dwindex = 0;
                          v28 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v74 + 64LL))(v74, &dwindex);
                          v8 = v28;
                          if ( v28 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0xA4,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                              (const char *)(unsigned int)v28,
                              lpdwindexa);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                            if ( BYTE8(v71) )
                            {
                              v44 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                              if ( v44 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x7D,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                  (const char *)(unsigned int)v44,
                                  lpdwindexi);
                            }
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                            if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                            if ( v66 )
                              WindowsDeleteString(v66);
                            if ( string )
                              WindowsDeleteString(string);
                          }
                          else
                          {
                            v8 = dwindex;
                            if ( (dwindex & 0x80000000) != 0 )
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0xA5,
                                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                (const char *)dwindex,
                                lpdwindexa);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                              if ( BYTE8(v71) )
                              {
                                v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                                if ( v45 < 0 )
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    (void *)0x7D,
                                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                    (const char *)(unsigned int)v45,
                                    lpdwindexj);
                              }
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                              if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                                std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                              if ( v66 )
                                WindowsDeleteString(v66);
                              if ( string )
                                WindowsDeleteString(string);
                            }
                            else
                            {
                              v77 = 0LL;
                              v29 = v74;
                              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
                                &v77,
                                0LL);
                              v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL))(v29, &v77);
                              v8 = v30;
                              if ( v30 >= 0 )
                              {
                                if ( v77 )
                                {
                                  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v77, 0LL);
                                  v32 = -1LL;
                                  do
                                    ++v32;
                                  while ( StringRawBuffer[v32] );
                                  std::wstring::assign(a2, StringRawBuffer);
                                  if ( v77 )
                                    WindowsDeleteString(v77);
                                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                                  goto LABEL_40;
                                }
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0xAF,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                  (const char *)0x87C51026LL,
                                  lpdwindexa);
                                if ( v77 )
                                  WindowsDeleteString(v77);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                                if ( BYTE8(v71) )
                                {
                                  v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                                  if ( v47 < 0 )
                                    wil::details::in1diag3::_Log_Hr(
                                      retaddr,
                                      (void *)0x7D,
                                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                      (const char *)(unsigned int)v47,
                                      lpdwindexl);
                                }
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                                if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                                  std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                                if ( v66 )
                                  WindowsDeleteString(v66);
                                if ( string )
                                  WindowsDeleteString(string);
LABEL_214:
                                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
                                return 2277838886LL;
                              }
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0xA8,
                                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                (const char *)(unsigned int)v30,
                                lpdwindexa);
                              if ( v77 )
                                WindowsDeleteString(v77);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v74);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v75);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v72);
                              if ( BYTE8(v71) )
                              {
                                v46 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v71 + 80LL))(*(_QWORD *)v71);
                                if ( v46 < 0 )
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    (void *)0x7D,
                                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                                    (const char *)(unsigned int)v46,
                                    lpdwindexk);
                              }
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v70);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v68);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
                              if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
                                std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
                              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
                              if ( v66 )
                                WindowsDeleteString(v66);
                              if ( string )
                                WindowsDeleteString(string);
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
      }
LABEL_202:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
      return v8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
      (const char *)0x8007000ELL,
      lpdwindex);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v69);
    if ( *(_QWORD *)&pHandles.Reserved.Reserved2[8] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pHandles.Reserved.Reserved2[8]);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v65);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v67);
    if ( v66 )
      WindowsDeleteString(v66);
    if ( string )
      WindowsDeleteString(string);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v63);
    result = 2147942414LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           v34);
  }
  return result;
}
