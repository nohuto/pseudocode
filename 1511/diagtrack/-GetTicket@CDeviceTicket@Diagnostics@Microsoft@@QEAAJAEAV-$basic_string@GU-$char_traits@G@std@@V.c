/*
 * XREFs of ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FD84
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ??$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAuthenticationManager@WebAuthentication@Security@Internal@1@@Z @ 0x18001FCCC (--$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Founda.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@@PEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AuthenticationCompletedHandler@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@@@12@$$QEAPEAX@Z @ 0x18002271C (--$Make@V-$AuthenticationCompletedHandler@U-$IAsyncOperation@PEAVUserHostIdentity@WebAuthenticat.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800240A4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket(__int64 a1, void *a2)
{
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  const WCHAR *v6; // rcx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  HANDLE Event; // rax
  char **v18; // rax
  char *v19; // rdi
  __int64 v20; // r14
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rsi
  int v24; // eax
  DWORD v25; // r14d
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  __int64 v31; // rsi
  int v32; // eax
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rsi
  int v36; // eax
  int v37; // eax
  __int64 v38; // rsi
  int v39; // eax
  WCHAR *StringRawBuffer; // rax
  int v41; // eax
  wil *v42; // rcx
  __int64 result; // rax
  signed int LastError; // eax
  unsigned int v45; // ebx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int lpdwindex; // [rsp+20h] [rbp-118h]
  int lpdwindexa; // [rsp+20h] [rbp-118h]
  int lpdwindexb; // [rsp+20h] [rbp-118h]
  int lpdwindexc; // [rsp+20h] [rbp-118h]
  int lpdwindexd; // [rsp+20h] [rbp-118h]
  int lpdwindexe; // [rsp+20h] [rbp-118h]
  int lpdwindexf; // [rsp+20h] [rbp-118h]
  int lpdwindexg; // [rsp+20h] [rbp-118h]
  int lpdwindexh; // [rsp+20h] [rbp-118h]
  int lpdwindexi; // [rsp+20h] [rbp-118h]
  int lpdwindexj; // [rsp+20h] [rbp-118h]
  int lpdwindexk; // [rsp+20h] [rbp-118h]
  int lpdwindexl; // [rsp+20h] [rbp-118h]
  int lpdwindexm; // [rsp+20h] [rbp-118h]
  int lpdwindexn; // [rsp+20h] [rbp-118h]
  int lpdwindexo; // [rsp+20h] [rbp-118h]
  int lpdwindexp; // [rsp+20h] [rbp-118h]
  HSTRING v77; // [rsp+30h] [rbp-108h] BYREF
  HSTRING string; // [rsp+38h] [rbp-100h] BYREF
  __int64 v79; // [rsp+40h] [rbp-F8h] BYREF
  void **v80; // [rsp+48h] [rbp-F0h] BYREF
  HANDLE pHandles; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v82; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v83; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v84; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v85; // [rsp+70h] [rbp-C8h] BYREF
  HSTRING v86; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v87; // [rsp+80h] [rbp-B8h] BYREF
  __int64 *v88; // [rsp+90h] [rbp-A8h] BYREF
  HANDLE v89; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-98h] BYREF
  DWORD dwindex; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int v92; // [rsp+ACh] [rbp-8Ch] BYREF
  char *v93[3]; // [rsp+B0h] [rbp-88h] BYREF
  HSTRING_HEADER v94; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v95; // [rsp+E0h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v97; // [rsp+100h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v93[2] = (char *)-2LL;
  try
  {
    pHandles = 0LL;
    v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v94,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v79 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
    ActivationFactory = RoGetActivationFactory(v95, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v79);
    v5 = ActivationFactory;
    if ( ActivationFactory == -2147221164 )
    {
      std::wstring::assign(a2, word_180111618);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return 0LL;
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6D,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)(unsigned int)ActivationFactory,
        lpdwindexa);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return v5;
    }
    v82 = 0LL;
    v77 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v6 = (const WCHAR *)a1;
    else
      v6 = *(const WCHAR **)a1;
    v7 = WindowsCreateString(v6, *(_DWORD *)(a1 + 16), &string);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x75,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)(unsigned int)v7,
        lpdwindexa);
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return v8;
    }
    WindowsDeleteString(v77);
    v77 = 0LL;
    v9 = (const WCHAR *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 56) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    v10 = WindowsCreateString(v9, *(_DWORD *)(a1 + 48), &v77);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x78,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)(unsigned int)v10,
        lpdwindexa);
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return v11;
    }
    v12 = v79;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            string,
            v77,
            &v82);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x7A,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)(unsigned int)v13,
        lpdwindexa);
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return v14;
    }
    v97 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
      0x42u,
      0x41u);
    v83 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
    v15 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
            v97,
            &v83);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x81,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)(unsigned int)v15,
        lpdwindexa);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
      v97 = 0LL;
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      return v16;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( Event )
    {
      Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)&v80, (__int64)Event);
      v89 = pHandles;
      v18 = (char **)Microsoft::WRL::Details::Make<AuthenticationCompletedHandler<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>,void *>(
                       &v88,
                       &v89);
      v19 = *v18;
      *v18 = 0LL;
      v93[1] = v19;
      v20 = (__int64)v88;
      if ( v88 )
      {
        v88 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      if ( !v19 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8D,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)0x8007000ELL,
          lpdwindexa);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
        v97 = 0LL;
        WindowsDeleteString(v77);
        v77 = 0LL;
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
        v95 = 0LL;
        v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
        return 2147942414LL;
      }
      v87 = *(_OWORD *)(a1 + 64);
      v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v83 + 72LL))(v83, &v87);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x90,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v21,
          lpdwindexa);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
        v97 = 0LL;
        WindowsDeleteString(v77);
        v77 = 0LL;
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
        v95 = 0LL;
        v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
        return v22;
      }
      v84 = 0LL;
      v85 = 0LL;
      v88 = &v85;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v87, &v88);
      v23 = v83;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v23 + 56LL))(v23, v82, &v84);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9C,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v24,
          lpdwindexa);
        if ( BYTE8(v87) )
        {
          if ( *(_QWORD *)v87 )
          {
            v46 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
            if ( v46 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                (const char *)(unsigned int)v46,
                lpdwindexc);
          }
        }
        goto LABEL_111;
      }
      v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v84 + 48LL))(v84, v19);
      v25 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9D,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v26,
          lpdwindexa);
        if ( BYTE8(v87) )
        {
          if ( *(_QWORD *)v87 )
          {
            v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
            if ( v47 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                (const char *)(unsigned int)v47,
                lpdwindexd);
          }
        }
        goto LABEL_111;
      }
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v85);
      v27 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v84)(
              v84,
              &GUID_00000036_0000_0000_c000_000000000046,
              &v85);
      v25 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9E,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v27,
          lpdwindexa);
        if ( BYTE8(v87) )
        {
          if ( *(_QWORD *)v87 )
          {
            v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
            if ( v48 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                (const char *)(unsigned int)v48,
                lpdwindexe);
          }
        }
        goto LABEL_111;
      }
      dwindex = 0;
      while ( CoWaitForMultipleHandles(0x18u, 0x64u, 1u, &pHandles, &dwindex) == -2147417835 )
        ;
      LODWORD(v93[0]) = 0;
      v28 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v85 + 64LL))(v85, v93);
      v25 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xAE,
          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
          (const char *)(unsigned int)v28,
          lpdwindexb);
        if ( BYTE8(v87) )
        {
          if ( *(_QWORD *)v87 )
          {
            v49 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
            if ( v49 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                (const char *)(unsigned int)v49,
                lpdwindexf);
          }
        }
        goto LABEL_111;
      }
      v29 = (unsigned int)v93[0];
      if ( SLODWORD(v93[0]) >= 0 )
      {
        v30 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v85 + 56LL))(v85, &v92);
        v25 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xB3,
            (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
            (const char *)(unsigned int)v30,
            lpdwindexb);
          if ( BYTE8(v87) )
          {
            if ( *(_QWORD *)v87 )
            {
              v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
              if ( v51 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x99,
                  (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                  (const char *)(unsigned int)v51,
                  lpdwindexh);
            }
          }
        }
        else
        {
          if ( v92 != 1 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD4,
              (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
              (const char *)0x87C51026LL,
              lpdwindexb);
            if ( BYTE8(v87) )
            {
              if ( *(_QWORD *)v87 )
              {
                v59 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                if ( v59 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x99,
                    (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                    (const char *)(unsigned int)v59,
                    lpdwindexp);
              }
            }
            goto LABEL_116;
          }
          v89 = 0LL;
          v31 = v84;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
          v32 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v31 + 64LL))(v31, &v89);
          v25 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xB8,
              (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
              (const char *)(unsigned int)v32,
              lpdwindexb);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
            if ( BYTE8(v87) )
            {
              if ( *(_QWORD *)v87 )
              {
                v52 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                if ( v52 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x99,
                    (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                    (const char *)(unsigned int)v52,
                    lpdwindexi);
              }
            }
          }
          else
          {
            v33 = (__int64)v89;
            if ( !v89 )
              goto LABEL_35;
            v86 = 0LL;
            v88 = 0LL;
            v90 = 0LL;
            dwindex = 0;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
            v34 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v33 + 48LL))(v33, &v88);
            v25 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC2,
                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                (const char *)(unsigned int)v34,
                lpdwindexb);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
              WindowsDeleteString(v86);
              v86 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
              if ( BYTE8(v87) )
              {
                if ( *(_QWORD *)v87 )
                {
                  v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                  if ( v53 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x99,
                      (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                      (const char *)(unsigned int)v53,
                      lpdwindexj);
                }
              }
            }
            else
            {
              v35 = (__int64)v88;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
              v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &v90);
              v25 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xC3,
                  (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                  (const char *)(unsigned int)v36,
                  lpdwindexb);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                WindowsDeleteString(v86);
                v86 = 0LL;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                if ( BYTE8(v87) )
                {
                  if ( *(_QWORD *)v87 )
                  {
                    v54 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                    if ( v54 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x99,
                        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                        (const char *)(unsigned int)v54,
                        lpdwindexk);
                  }
                }
              }
              else
              {
                v37 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v90 + 64LL))(v90, &dwindex);
                v25 = v37;
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0xC4,
                    (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                    (const char *)(unsigned int)v37,
                    lpdwindexb);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                  WindowsDeleteString(v86);
                  v86 = 0LL;
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                  if ( BYTE8(v87) )
                  {
                    if ( *(_QWORD *)v87 )
                    {
                      v55 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                      if ( v55 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x99,
                          (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                          (const char *)(unsigned int)v55,
                          lpdwindexl);
                    }
                  }
                }
                else
                {
                  v25 = dwindex;
                  if ( (dwindex & 0x80000000) != 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0xC5,
                      (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                      (const char *)dwindex,
                      lpdwindexb);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                    WindowsDeleteString(v86);
                    v86 = 0LL;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                    if ( BYTE8(v87) )
                    {
                      if ( *(_QWORD *)v87 )
                      {
                        v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                        if ( v56 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x99,
                            (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                            (const char *)(unsigned int)v56,
                            lpdwindexm);
                      }
                    }
                  }
                  else
                  {
                    v38 = v90;
                    WindowsDeleteString(v86);
                    v86 = 0LL;
                    v39 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 48LL))(v38, &v86);
                    v25 = v39;
                    if ( v39 >= 0 )
                    {
                      if ( v86 )
                      {
                        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v86, 0LL);
                        std::wstring::assign(a2, StringRawBuffer);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                        WindowsDeleteString(v86);
LABEL_35:
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                        if ( BYTE8(v87) )
                        {
                          if ( *(_QWORD *)v87 )
                          {
                            v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                            if ( v41 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x99,
                                (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                                (const char *)(unsigned int)v41,
                                lpdwindexb);
                          }
                        }
                        Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v85);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
                        (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
                        v97 = 0LL;
                        WindowsDeleteString(v77);
                        v77 = 0LL;
                        WindowsDeleteString(string);
                        string = 0LL;
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
                        v95 = 0LL;
                        v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
                        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
                        return 0LL;
                      }
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0xCE,
                        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                        (const char *)0x87C51026LL,
                        lpdwindexb);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                      WindowsDeleteString(v86);
                      v86 = 0LL;
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                      if ( BYTE8(v87) )
                      {
                        if ( *(_QWORD *)v87 )
                        {
                          v58 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                          if ( v58 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x99,
                              (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                              (const char *)(unsigned int)v58,
                              lpdwindexo);
                        }
                      }
LABEL_116:
                      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v85);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
                      (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
                      v97 = 0LL;
                      WindowsDeleteString(v77);
                      v77 = 0LL;
                      WindowsDeleteString(string);
                      string = 0LL;
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
                      v95 = 0LL;
                      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
                      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
                      return 2277838886LL;
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0xC6,
                      (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                      (const char *)(unsigned int)v39,
                      lpdwindexb);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v90);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v88);
                    WindowsDeleteString(v86);
                    v86 = 0LL;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v89);
                    if ( BYTE8(v87) )
                    {
                      if ( *(_QWORD *)v87 )
                      {
                        v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
                        if ( v57 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x99,
                            (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
                            (const char *)(unsigned int)v57,
                            lpdwindexn);
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_111:
        Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v85);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
        v97 = 0LL;
        WindowsDeleteString(v77);
        v77 = 0LL;
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
        v95 = 0LL;
        v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
        return v25;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAF,
        (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
        (const char *)LODWORD(v93[0]),
        lpdwindexb);
      if ( BYTE8(v87) )
      {
        if ( *(_QWORD *)v87 )
        {
          v50 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 80LL))(*(_QWORD *)v87);
          if ( v50 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x99,
              (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
              (const char *)(unsigned int)v50,
              lpdwindexg);
        }
      }
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v85);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
      v97 = 0LL;
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      result = v29;
    }
    else
    {
      LastError = GetLastError();
      v45 = LastError;
      if ( LastError > 0 )
        v45 = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
      v97 = 0LL;
      WindowsDeleteString(v77);
      v77 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v95 = 0LL;
      v80 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v80);
      result = v45;
    }
  }
  catch ( ... )
  {
    v92 = wil::ResultFromCaughtException(v42);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"internal\\Base\\inc\\DeviceTicket.hpp",
      (const char *)v92,
      lpdwindex);
    return v92;
  }
  return result;
}
