/*
 * XREFs of ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@3@AEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@53@AEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@AEA_N@Z @ 0x18002328C
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x18002298C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180024058 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800240A4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@UIWebAccount@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180024134 (--$BlockOnCompletionAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@UIWebAccount@234@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800244E0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180025160 (-_Reserve@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x1800252C8 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV-$sh.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180025364 (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180105F00 (-GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        _BYTE *a6)
{
  _QWORD *v6; // r14
  __int64 *v7; // r13
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 VortexServiceTargetUrl; // rax
  const unsigned __int16 *v16; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v18; // r8
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // r13
  __int64 v24; // r14
  __int64 v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // r13
  __int64 v28; // r14
  __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r14
  __int64 v34; // r14
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r14
  __int64 v38; // r9
  __int64 v39; // r14
  __int64 v40; // r14
  unsigned int v41; // eax
  __int64 v42; // rdx
  unsigned __int64 v43; // r9
  __int64 *v44; // rcx
  signed int v45; // eax
  __int64 *v46; // rcx
  __int64 v47; // r14
  __int64 v48; // r14
  unsigned int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r9
  signed int v52; // eax
  __int64 v53; // r14
  __int64 v54; // r14
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r14
  __int64 v58; // r14
  unsigned int v59; // eax
  __int64 v60; // r14
  __int64 v61; // r14
  __int64 v62; // r9
  __int64 v63; // rdx
  HRESULT v64; // eax
  int v65; // edx
  unsigned int v66; // r8d
  _QWORD *v67; // rbx
  __int64 v68; // r15
  _QWORD *v69; // rcx
  volatile signed __int32 *v70; // r14
  __int64 v71; // r14
  __int64 v72; // r14
  __int64 v73; // rdx
  __int64 v74; // rdx
  int v76; // [rsp+28h] [rbp-E0h]
  __int64 v77; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v78; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v80; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  __int64 v85; // [rsp+78h] [rbp-90h] BYREF
  __int64 v86; // [rsp+80h] [rbp-88h] BYREF
  __int64 v87; // [rsp+88h] [rbp-80h] BYREF
  int v88; // [rsp+90h] [rbp-78h] BYREF
  int v89; // [rsp+94h] [rbp-74h] BYREF
  int v90; // [rsp+98h] [rbp-70h] BYREF
  int v91; // [rsp+9Ch] [rbp-6Ch] BYREF
  INT32 result; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v93; // [rsp+A8h] [rbp-60h]
  __int64 *v94; // [rsp+B0h] [rbp-58h]
  _BYTE *v95; // [rsp+B8h] [rbp-50h]
  PCWSTR StringRawBuffer; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v97; // [rsp+C8h] [rbp-40h]
  _QWORD *v98; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v99[2]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v100[8]; // [rsp+E8h] [rbp-20h] BYREF
  volatile signed __int32 *v101; // [rsp+F0h] [rbp-18h]
  _QWORD v102[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v103; // [rsp+110h] [rbp+8h]
  _BYTE v104[48]; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER v105; // [rsp+148h] [rbp+40h] BYREF
  __int64 v106; // [rsp+160h] [rbp+58h]
  HSTRING_HEADER hstringHeader; // [rsp+168h] [rbp+60h] BYREF
  __int64 v108; // [rsp+180h] [rbp+78h]
  _BYTE v109[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v110[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v111[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v112[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v113[32]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v99[1] = -2LL;
  v6 = a3;
  v93 = a3;
  v7 = a2;
  v94 = a2;
  v97 = a5;
  v95 = a6;
  *a6 = 0;
  v8 = (_QWORD *)*a4;
  v9 = (_QWORD *)a4[1];
  while ( v8 != v9 )
  {
    v78 = 0LL;
    v10 = *v7;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v78);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, *v6, *v8, &v78) >= 0 )
    {
      v80 = 0LL;
      if ( (int)BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount>(
                  v78,
                  &v80) < 0 )
      {
        v13 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount>(
                v78,
                &v80);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x4BF,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
          (const char *)v13,
          v76);
        goto LABEL_97;
      }
      v82 = 0LL;
      v108 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
        0x39u,
        0x38u);
      if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
                  v108,
                  &v82) < 0 )
      {
        v106 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v105,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
                v106,
                &v82);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x4C2,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
          (const char *)v14,
          v76);
        goto LABEL_96;
      }
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v104);
      VortexServiceTargetUrl = Microsoft::Diagnostics::CAsimovUploader::GetVortexServiceTargetUrl(
                                 xmmword_180176D10,
                                 v109);
      v16 = (const unsigned __int16 *)VortexServiceTargetUrl;
      if ( *(_QWORD *)(VortexServiceTargetUrl + 24) >= 8uLL )
        v16 = *(const unsigned __int16 **)VortexServiceTargetUrl;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v104,
                   L"service::",
                   9uLL);
      v18 = -1LL;
      do
        ++v18;
      while ( v16[v18] );
      v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v16, v18);
      v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L"::", 2uLL);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L"MBI_SSL", 7uLL);
      LOBYTE(v21) = 1;
      std::wstring::_Tidy(v109, v21, 0LL);
      std::wstring::wstring(v102, v104);
      v79 = 0LL;
      v22 = v102;
      if ( v103 >= 8 )
        v22 = (_QWORD *)v102[0];
      v98 = v22;
      v23 = v82;
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              v110,
              &Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
      v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v113, &v98);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v76 = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v23 + 56LL))(
             v23,
             *v93,
             *(_QWORD *)(v25 + 24),
             *(_QWORD *)(v24 + 24)) >= 0 )
      {
        v81 = 0LL;
        v77 = 0LL;
        v7 = v94;
        v33 = *v94;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v81);
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, v79, v80, &v81) < 0 )
        {
          v34 = *v7;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v81);
          v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v34 + 56LL))(
                  v34,
                  v79,
                  v80,
                  &v81);
          v36 = 1236LL;
          goto LABEL_91;
        }
        v37 = v81;
        if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(v81) < 0
          || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 64LL))(v37, &v77) < 0 )
        {
          v71 = v81;
          v35 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(v81);
          if ( v35 >= 0 )
            v35 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v71 + 64LL))(v71, &v77);
          v36 = 1237LL;
LABEL_91:
          v38 = (unsigned int)v35;
        }
        else
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v77 + 56LL))(v77, &v91) < 0 )
          {
            v35 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v77 + 56LL))(v77, &v91);
            v36 = 1241LL;
            goto LABEL_91;
          }
          if ( !v91 )
            goto LABEL_64;
          if ( v91 != 1 )
          {
            if ( v91 != 3 )
            {
              if ( v91 != 5 )
              {
                v38 = 2147942952LL;
                v36 = 1285LL;
                goto LABEL_92;
              }
              v87 = 0LL;
              v39 = v77;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v87);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 64LL))(v39, &v87) < 0 )
              {
                v40 = v77;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v87);
                v41 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 64LL))(v40, &v87);
                v42 = 1272LL;
                goto LABEL_33;
              }
              v89 = 0;
              if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v87 + 48LL))(v87, &v89) < 0 )
              {
                v41 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v87 + 48LL))(v87, &v89);
                v42 = 1279LL;
LABEL_33:
                v43 = v41;
LABEL_34:
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)v42,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                  (const char *)v43,
                  0);
                v44 = &v87;
LABEL_35:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v44);
LABEL_93:
                v72 = v77;
                if ( v77 )
                {
                  v77 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v81);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
                LOBYTE(v73) = 1;
                std::wstring::_Tidy(v102, v73, 0LL);
                LOBYTE(v74) = 1;
                std::wstring::_Tidy(v104, v74, 0LL);
LABEL_96:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
LABEL_97:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v80);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v78);
                goto LABEL_98;
              }
              v43 = (unsigned int)v89;
              if ( v89 > 0 )
                v45 = (unsigned __int16)v89 | 0x80070000;
              else
                v45 = v89;
              if ( v45 < 0 )
              {
                if ( v89 > 0 )
                  v43 = (unsigned __int16)v89 | 0x80070000;
                v42 = 1280LL;
                goto LABEL_34;
              }
              v46 = &v87;
LABEL_46:
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v46);
LABEL_64:
              v83 = 0LL;
              v53 = v77;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v53 + 48LL))(v53, &v83) < 0 )
              {
                v54 = v77;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
                v55 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 48LL))(v54, &v83);
                v56 = 1292LL;
                goto LABEL_66;
              }
              v90 = 0;
              if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v83 + 56LL))(v83, &v90) < 0 )
              {
                v55 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v83 + 56LL))(v83, &v90);
                v56 = 1296LL;
LABEL_66:
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)v56,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                  (const char *)v55,
                  0);
LABEL_67:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
                goto LABEL_93;
              }
              v86 = 0LL;
              v57 = v83;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v57 + 48LL))(v57, 0LL, &v86) < 0 )
              {
                v58 = v83;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
                v59 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v58 + 48LL))(v58, 0LL, &v86);
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)0x515,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                  (const char *)v59,
                  0);
LABEL_72:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
                goto LABEL_67;
              }
              string = 0LL;
              v60 = v86;
              WindowsDeleteString(0LL);
              string = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v60 + 48LL))(v60, &string) < 0 )
              {
                v61 = v86;
                WindowsDeleteString(string);
                string = 0LL;
                v62 = (*(unsigned int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v61 + 48LL))(v61, &string);
                v63 = 1305LL;
                goto LABEL_75;
              }
              result = 0;
              v64 = WindowsCompareStringOrdinal(string, 0LL, &result);
              if ( v64 < 0 )
              {
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v64, v65, v66);
                return 0LL;
              }
              if ( result )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v67 = (_QWORD *)std::make_shared<std::wstring,unsigned short const *>(v100, &StringRawBuffer);
                v68 = v97;
                if ( *(_QWORD *)(v97 + 8) == *(_QWORD *)(v97 + 16) )
                  std::vector<std::shared_ptr<std::wstring const>>::_Reserve(v97);
                v69 = *(_QWORD **)(v68 + 8);
                if ( v69 )
                {
                  *v69 = *v67;
                  v69[1] = v67[1];
                  *v67 = 0LL;
                  v67[1] = 0LL;
                }
                *(_QWORD *)(v68 + 8) += 16LL;
                v70 = v101;
                if ( v101 )
                {
                  if ( _InterlockedExchangeAdd(v101 + 2, 0xFFFFFFFF) == 1 )
                  {
                    (**(void (__fastcall ***)(volatile signed __int32 *))v70)(v70);
                    if ( _InterlockedExchangeAdd(v70 + 3, 0xFFFFFFFF) == 1 )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 8LL))(v70);
                  }
                }
              }
              else
              {
                v62 = 2147942715LL;
                v63 = 1308LL;
LABEL_75:
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)v63,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                  (const char *)v62,
                  0);
              }
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_72;
            }
            *v95 = 1;
            v85 = 0LL;
            v47 = v77;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v85);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 64LL))(v47, &v85) < 0 )
            {
              v48 = v77;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v85);
              v49 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 64LL))(v48, &v85);
              v50 = 1258LL;
              goto LABEL_49;
            }
            if ( v85 )
            {
              v88 = 0;
              if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v85 + 48LL))(v85, &v88) >= 0 )
              {
                v51 = (unsigned int)v88;
                if ( v88 > 0 )
                  v52 = (unsigned __int16)v88 | 0x80070000;
                else
                  v52 = v88;
                if ( v52 >= 0 )
                {
                  v46 = &v85;
                  goto LABEL_46;
                }
                if ( v88 > 0 )
                  v51 = (unsigned __int16)v88 | 0x80070000;
                v50 = 1266LL;
              }
              else
              {
                v49 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v85 + 48LL))(v85, &v88);
                v50 = 1265LL;
LABEL_49:
                v51 = v49;
              }
            }
            else
            {
              v51 = 2156265484LL;
              v50 = 1261LL;
            }
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)v50,
              (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
              (const char *)v51,
              0);
            v44 = &v85;
            goto LABEL_35;
          }
          v38 = 2147943623LL;
          v36 = 1250LL;
        }
LABEL_92:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v36,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
          (const char *)v38,
          0);
        goto LABEL_93;
      }
      v26 = v102;
      if ( v103 >= 8 )
        v26 = (_QWORD *)v102[0];
      v99[0] = v26;
      v27 = v82;
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              v112,
              &Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
      v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v111, v99);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v27 + 56LL))(
              v27,
              *v93,
              *(_QWORD *)(v29 + 24),
              *(_QWORD *)(v28 + 24));
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x4D0,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        (const char *)v30,
        0);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v79);
      LOBYTE(v31) = 1;
      std::wstring::_Tidy(v102, v31, 0LL);
      LOBYTE(v32) = 1;
      std::wstring::_Tidy(v104, v32, 0LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v80);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v78);
      v7 = v94;
    }
    else
    {
      v11 = *v7;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v78);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 80LL))(
              v11,
              *v93,
              *v8,
              &v78);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x4BC,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        (const char *)v12,
        v76);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v78);
    }
LABEL_98:
    ++v8;
    v6 = v93;
  }
  return 0LL;
}
