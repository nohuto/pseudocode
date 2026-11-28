/*
 * XREFs of ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@AEA_N@Z @ 0x180008110
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x180008F8C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180005768 (-_Reserve@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180005CE4 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV-$sh.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180007168 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180009AF8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D5A8 (-GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18008B2A8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccount@Credentials@Security@5@PEAK@Z @ 0x180112820 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@5@PEAK@Z @ 0x180112E38 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 *a5,
        _BYTE *a6)
{
  _QWORD *v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // r15
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r12
  int v14; // eax
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int64 VortexServiceTargetUrl; // rax
  const unsigned __int16 *v19; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v21; // r8
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  __int64 v24; // rdx
  const WCHAR *v25; // rax
  __int64 v26; // rbx
  HSTRING_HEADER *v27; // r14
  HSTRING_HEADER *v28; // r15
  __int64 v29; // rcx
  PVOID Reserved1; // r9
  __int64 v31; // rcx
  int v32; // edx
  int v33; // r8d
  __int64 v34; // rcx
  int v35; // eax
  int v36; // edx
  int v37; // r8d
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  __int64 v42; // r14
  __int64 v43; // rax
  _QWORD *v44; // rbx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  _QWORD *v48; // rdi
  __int64 result; // rax
  __int64 v50; // rbx
  __int64 v51; // rcx
  unsigned int v52; // eax
  __int64 v53; // rcx
  unsigned int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  unsigned int ActivationFactory; // eax
  const WCHAR *v61; // rax
  __int64 v62; // rbx
  HSTRING_HEADER *v63; // r14
  HSTRING_HEADER *v64; // r15
  __int64 v65; // rcx
  PVOID v66; // r9
  unsigned int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rbx
  __int64 v71; // rcx
  unsigned int v72; // eax
  unsigned int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // r9
  __int64 v77; // rdx
  int v78; // eax
  const WCHAR *v79; // rcx
  __int64 v80; // rbx
  unsigned int v81; // eax
  unsigned int v82; // eax
  __int64 v83; // r9
  __int64 v84; // rdx
  signed int v85; // eax
  int v86; // eax
  const WCHAR *v87; // rcx
  __int64 v88; // rbx
  signed int v89; // eax
  __int64 v90; // rbx
  unsigned int v91; // eax
  __int64 v92; // rbx
  __int64 v93; // rcx
  unsigned int v94; // eax
  _QWORD *v95; // rbx
  __int64 v96; // r14
  __int64 v97; // rax
  unsigned int v98; // eax
  unsigned int v99; // [rsp+20h] [rbp-198h]
  int v100; // [rsp+20h] [rbp-198h]
  int v101; // [rsp+20h] [rbp-198h]
  __int64 v102; // [rsp+40h] [rbp-178h] BYREF
  __int64 v103; // [rsp+48h] [rbp-170h] BYREF
  __int64 v104; // [rsp+50h] [rbp-168h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp-160h] BYREF
  __int64 v106; // [rsp+60h] [rbp-158h] BYREF
  __int64 v107; // [rsp+68h] [rbp-150h] BYREF
  __int64 v108; // [rsp+70h] [rbp-148h] BYREF
  __int64 v109; // [rsp+78h] [rbp-140h]
  __int64 v110; // [rsp+80h] [rbp-138h] BYREF
  __int64 *v111; // [rsp+88h] [rbp-130h]
  _QWORD *v112; // [rsp+90h] [rbp-128h] BYREF
  int v113; // [rsp+98h] [rbp-120h] BYREF
  int v114; // [rsp+9Ch] [rbp-11Ch] BYREF
  int v115; // [rsp+A0h] [rbp-118h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-110h] BYREF
  int v117; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD *v118; // [rsp+B8h] [rbp-100h]
  _BYTE *v119; // [rsp+C0h] [rbp-F8h]
  __int64 v120; // [rsp+C8h] [rbp-F0h]
  __int64 v121; // [rsp+D0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v122; // [rsp+D8h] [rbp-E0h]
  _QWORD v123[3]; // [rsp+E0h] [rbp-D8h] BYREF
  unsigned __int64 v124; // [rsp+F8h] [rbp-C0h]
  _BYTE v125[48]; // [rsp+100h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+130h] [rbp-88h] BYREF
  __int64 v127; // [rsp+148h] [rbp-70h]
  HSTRING_HEADER v128; // [rsp+150h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v120 = -2LL;
  v6 = a3;
  v118 = a3;
  v7 = a2;
  v111 = a2;
  v8 = a1;
  v109 = a1;
  v119 = a6;
  try
  {
    *a6 = 0;
    v48 = *(_QWORD **)a4;
    v9 = *(_QWORD **)(a4 + 8);
    while ( 1 )
    {
      if ( v48 == v9 )
        return 0LL;
      v10 = *v7;
      v104 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, *v6, *v48, &v104) < 0 )
      {
        v50 = *v7;
        v51 = v104;
        v104 = 0LL;
        if ( v51 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        v52 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v50 + 80LL))(
                v50,
                *v6,
                *v48,
                &v104);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x489,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)v52,
          v99);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
        goto LABEL_38;
      }
      v107 = 0LL;
      v13 = v8 + 96;
      v14 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount *>(
              v104,
              v11,
              v12,
              (unsigned int)&v107,
              v8 + 96);
      v16 = 0;
      if ( v14 < 0 )
      {
        v53 = v107;
        v107 = 0LL;
        if ( v53 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 16LL))(v53, 0LL);
        v54 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount *>(
                v104,
                v16,
                v15,
                (unsigned int)&v107,
                v8 + 96);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x491,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)v54,
          v101);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
      }
      else
      {
        v103 = 0LL;
        v127 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v17 = v103;
        v103 = 0LL;
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        if ( (int)RoGetActivationFactory(v127, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v103) >= 0 )
        {
          Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v125);
          VortexServiceTargetUrl = Microsoft::Diagnostics::CAsimovUploader::GetVortexServiceTargetUrl(
                                     *(&xmmword_1801CF000 + 1),
                                     &hstringHeader);
          v19 = (const unsigned __int16 *)VortexServiceTargetUrl;
          if ( *(_QWORD *)(VortexServiceTargetUrl + 24) >= 8uLL )
            v19 = *(const unsigned __int16 **)VortexServiceTargetUrl;
          appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v125,
                       L"service::",
                       9uLL);
          v21 = -1LL;
          do
            ++v21;
          while ( v19[v21] );
          v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v19, v21);
          v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L"::", 2uLL);
          Microsoft::Diagnostics::CWideStringStream::AppendString(v23, L"NFS_1wk_compact_SSL", 0x13uLL);
          LOBYTE(v24) = 1;
          std::wstring::_Tidy(&hstringHeader, v24, 0LL);
          std::wstring::wstring(v123, v125);
          v106 = 0LL;
          v25 = (const WCHAR *)v123;
          if ( v124 >= 8 )
            v25 = (const WCHAR *)v123[0];
          StringRawBuffer = v25;
          v26 = v103;
          v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
          v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v128, &StringRawBuffer);
          v29 = v106;
          v106 = 0LL;
          if ( v29 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          Reserved1 = v27[1].Reserved.Reserved1;
          v6 = v118;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PVOID, PVOID))(*(_QWORD *)v26 + 56LL))(
                 v26,
                 *v118,
                 v28[1].Reserved.Reserved1,
                 Reserved1) < 0 )
          {
            v61 = (const WCHAR *)v123;
            if ( v124 >= 8 )
              v61 = (const WCHAR *)v123[0];
            StringRawBuffer = v61;
            v62 = v103;
            v63 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v128,
                    (const WCHAR **)&Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
            v64 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &StringRawBuffer);
            v65 = v106;
            v106 = 0LL;
            if ( v65 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
            v66 = v63[1].Reserved.Reserved1;
            v6 = v118;
            v67 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID))(*(_QWORD *)v62 + 56LL))(
                    v62,
                    *v118,
                    v64[1].Reserved.Reserved1,
                    v66);
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x4A2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
              (const char *)v67,
              0);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v106);
            LOBYTE(v68) = 1;
            std::wstring::_Tidy(v123, v68, 0LL);
            LOBYTE(v69) = 1;
            std::wstring::_Tidy(v125, v69, 0LL);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v103);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
LABEL_37:
            v8 = v109;
LABEL_38:
            v7 = v111;
            goto LABEL_39;
          }
          v102 = 0LL;
          v7 = v111;
          v31 = *v111;
          v108 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v31 + 56LL))(
                 v31,
                 v106,
                 v107,
                 &v108) < 0 )
          {
            v70 = *v7;
            v71 = v108;
            v108 = 0LL;
            if ( v71 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
            v72 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v70 + 56LL))(
                    v70,
                    v106,
                    v107,
                    &v108);
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x4A6,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
              (const char *)v72,
              0);
            goto LABEL_63;
          }
          v34 = v102;
          v102 = 0LL;
          if ( v34 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          v35 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
                  v108,
                  v32,
                  v33,
                  (unsigned int)&v102,
                  v13);
          v38 = v102;
          if ( v35 < 0 )
          {
            v102 = 0LL;
            if ( v38 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
            v55 = Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
                    v108,
                    v36,
                    v37,
                    (unsigned int)&v102,
                    v13);
            v56 = 1197LL;
          }
          else
          {
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v102 + 56LL))(v102, &v117) >= 0 )
            {
              switch ( v117 )
              {
                case 0:
                  goto LABEL_23;
                case 1:
                  v76 = 1223LL;
                  v77 = 1210LL;
LABEL_106:
                  wil::details::in1diag3::Log_Win32(
                    retaddr,
                    (void *)v77,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                    (const char *)v76,
                    v99);
                  goto LABEL_49;
                case 3:
                  *v119 = 1;
                  StringRawBuffer = 0LL;
                  v86 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v102 + 64LL))(v102, &StringRawBuffer);
                  v87 = StringRawBuffer;
                  if ( v86 < 0 )
                  {
                    v88 = v102;
                    StringRawBuffer = 0LL;
                    if ( v87 )
                      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v87 + 16LL))(v87);
                    v82 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v88 + 64LL))(v88, &StringRawBuffer);
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      (void *)0x4C2,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                      (const char *)v82,
                      v99);
LABEL_76:
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&StringRawBuffer);
LABEL_63:
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v102);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v108);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v106);
                    LOBYTE(v74) = 1;
                    std::wstring::_Tidy(v123, v74, 0LL);
                    LOBYTE(v75) = 1;
                    std::wstring::_Tidy(v125, v75, 0LL);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v103);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
                    goto LABEL_37;
                  }
                  if ( StringRawBuffer )
                  {
                    v115 = 0;
                    if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                           StringRawBuffer,
                           &v115) >= 0 )
                    {
                      v83 = (unsigned int)v115;
                      if ( v115 > 0 )
                        v89 = (unsigned __int16)v115 | 0x80070000;
                      else
                        v89 = v115;
                      if ( v89 < 0 )
                      {
                        if ( v115 > 0 )
                          v83 = (unsigned __int16)v115 | 0x80070000;
                        v84 = 1227LL;
                        break;
                      }
                      goto LABEL_104;
                    }
                    v83 = (*(unsigned int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                            StringRawBuffer,
                            &v115);
                    v84 = 1226LL;
                  }
                  else
                  {
                    v83 = 2156265484LL;
                    v84 = 1221LL;
                  }
                  break;
                case 5:
                  StringRawBuffer = 0LL;
                  v78 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v102 + 64LL))(v102, &StringRawBuffer);
                  v79 = StringRawBuffer;
                  if ( v78 < 0 )
                  {
                    v80 = v102;
                    StringRawBuffer = 0LL;
                    if ( v79 )
                      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v79 + 16LL))(v79);
                    v81 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v80 + 64LL))(v80, &StringRawBuffer);
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      (void *)0x4D1,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                      (const char *)v81,
                      v99);
                    goto LABEL_76;
                  }
                  if ( !StringRawBuffer )
                  {
                    wil::details::in1diag3::Log_Win32(
                      retaddr,
                      (void *)0x4D4,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                      (const char *)0x228,
                      v99);
                    goto LABEL_95;
                  }
                  v114 = 0;
                  if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                         StringRawBuffer,
                         &v114) >= 0 )
                  {
                    v83 = (unsigned int)v114;
                    if ( v114 > 0 )
                      v85 = (unsigned __int16)v114 | 0x80070000;
                    else
                      v85 = v114;
                    if ( v85 < 0 )
                    {
                      if ( v114 > 0 )
                        v83 = (unsigned __int16)v114 | 0x80070000;
                      v84 = 1242LL;
                      break;
                    }
LABEL_104:
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&StringRawBuffer);
LABEL_23:
                    v110 = 0LL;
                    v39 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v102 + 48LL))(v102, &v110);
                    v40 = v110;
                    if ( v39 < 0 )
                    {
                      v90 = v102;
                      v110 = 0LL;
                      if ( v40 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
                      v73 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v90 + 48LL))(v90, &v110);
                      wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x4E6,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                        (const char *)v73,
                        v99);
LABEL_62:
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v110);
                      goto LABEL_63;
                    }
                    v113 = 0;
                    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v110 + 56LL))(v110, &v113) >= 0 )
                    {
                      v112 = 0LL;
                      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v110 + 48LL))(
                             v110,
                             0LL,
                             &v112) >= 0 )
                      {
                        string = 0LL;
                        v41 = v112;
                        v42 = *v112;
                        v43 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v42 + 48))(v41, v43) < 0 )
                        {
                          v95 = v112;
                          v96 = *v112;
                          v97 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                          v98 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v96 + 48))(v95, v97);
                          wil::details::in1diag3::Log_Hr(
                            retaddr,
                            (void *)0x4F3,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                            (const char *)v98,
                            v99);
                        }
                        else if ( string )
                        {
                          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                          v44 = std::make_shared<std::wstring,unsigned short const *>(&v121, &StringRawBuffer);
                          if ( a5[1] == a5[2] )
                            std::vector<std::shared_ptr<std::wstring const>>::_Reserve(a5);
                          v45 = (_QWORD *)a5[1];
                          if ( v45 )
                          {
                            *v45 = *v44;
                            v45[1] = v44[1];
                            *v44 = 0LL;
                            v44[1] = 0LL;
                          }
                          a5[1] += 16LL;
                          if ( v122 )
                            std::_Ref_count_base::_Decref(v122);
                        }
                        else
                        {
                          wil::details::in1diag3::Log_Win32(
                            retaddr,
                            (void *)0x4F6,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                            (const char *)0x13B,
                            v99);
                        }
                        if ( string )
                          WindowsDeleteString(string);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v112);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v110);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v102);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v108);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v106);
                        LOBYTE(v46) = 1;
                        std::wstring::_Tidy(v123, v46, 0LL);
                        LOBYTE(v47) = 1;
                        std::wstring::_Tidy(v125, v47, 0LL);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v103);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
                        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
                        v6 = v118;
                        goto LABEL_37;
                      }
                      v92 = v110;
                      v93 = (__int64)v112;
                      v112 = 0LL;
                      if ( v93 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
                      v94 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v92 + 48LL))(
                              v92,
                              0LL,
                              &v112);
                      wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x4EF,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                        (const char *)v94,
                        v99);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v112);
                      goto LABEL_62;
                    }
                    v91 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v110 + 56LL))(v110, &v113);
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      (void *)0x4EA,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                      (const char *)v91,
                      v99);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v110);
LABEL_49:
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v102);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v108);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v106);
                    LOBYTE(v57) = 1;
                    std::wstring::_Tidy(v123, v57, 0LL);
                    LOBYTE(v58) = 1;
                    std::wstring::_Tidy(v125, v58, 0LL);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v103);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
                    v8 = v109;
                    goto LABEL_39;
                  }
                  v83 = (*(unsigned int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                          StringRawBuffer,
                          &v114);
                  v84 = 1241LL;
                  break;
                default:
                  v76 = 552LL;
                  v77 = 1247LL;
                  goto LABEL_106;
              }
              wil::details::in1diag3::Log_Hr(
                retaddr,
                (void *)v84,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                (const char *)v83,
                v99);
LABEL_95:
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&StringRawBuffer);
              goto LABEL_49;
            }
            v55 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v102 + 56LL))(v102, &v117);
            v56 = 1201LL;
          }
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v56,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            (const char *)v55,
            v99);
          goto LABEL_49;
        }
        v127 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v59 = v103;
        v103 = 0LL;
        if ( v59 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        ActivationFactory = RoGetActivationFactory(v127, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v103);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x494,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)ActivationFactory,
          v100);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v103);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v107);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v104);
      }
LABEL_39:
      ++v48;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x500,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           (const char *)a4);
  }
  return result;
}
