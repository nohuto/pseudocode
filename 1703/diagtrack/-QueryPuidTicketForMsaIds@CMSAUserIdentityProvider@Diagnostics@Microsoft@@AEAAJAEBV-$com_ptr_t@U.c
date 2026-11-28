/*
 * XREFs of ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180006468 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180015D1C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@PEAK@Z @ 0x180016B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@PEAK@Z @ 0x180017158 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180022A7C (-GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18006CF9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$emplace_back@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180070730 (--$emplace_back@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _BYTE *a7)
{
  _QWORD *v7; // r14
  __int64 v9; // rsi
  char v10; // r15
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  signed __int32 *v15; // r12
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 *VortexServiceTargetUrl; // rax
  unsigned __int16 *v21; // rsi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v23; // r8
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  Microsoft::Diagnostics::CWideStringStream *v25; // rax
  const WCHAR *v26; // rax
  __int64 v27; // rsi
  __int64 v28; // r14
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rsi
  _QWORD *v43; // rax
  _QWORD *v44; // rbx
  __int64 result; // rax
  unsigned int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rsi
  __int64 v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // rcx
  unsigned int v52; // eax
  __int64 v53; // rcx
  unsigned int ActivationFactory; // eax
  const WCHAR *v55; // rax
  __int64 v56; // rsi
  __int64 v57; // r14
  __int64 v58; // r15
  __int64 v59; // rcx
  __int64 v60; // r9
  unsigned int v61; // eax
  __int64 v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // r9
  __int64 v65; // rdx
  int v66; // eax
  WCHAR *v67; // rcx
  __int64 v68; // rsi
  unsigned int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r9
  unsigned int v72; // eax
  signed int v73; // eax
  int v74; // eax
  WCHAR *v75; // rcx
  __int64 v76; // rsi
  signed int v77; // eax
  __int64 v78; // rsi
  unsigned int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rsi
  __int64 v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // rsi
  unsigned int v85; // eax
  unsigned int v86; // [rsp+20h] [rbp-198h]
  int v87; // [rsp+20h] [rbp-198h]
  int v88; // [rsp+20h] [rbp-198h]
  __int64 v89; // [rsp+48h] [rbp-170h] BYREF
  __int64 v90; // [rsp+50h] [rbp-168h] BYREF
  __int64 v91; // [rsp+58h] [rbp-160h] BYREF
  PCWSTR StringRawBuffer; // [rsp+60h] [rbp-158h] BYREF
  __int64 v93; // [rsp+68h] [rbp-150h] BYREF
  __int64 v94; // [rsp+70h] [rbp-148h] BYREF
  __int64 v95; // [rsp+78h] [rbp-140h] BYREF
  __int64 v96; // [rsp+80h] [rbp-138h]
  __int64 v97; // [rsp+88h] [rbp-130h] BYREF
  __int64 v98; // [rsp+90h] [rbp-128h] BYREF
  int v99; // [rsp+98h] [rbp-120h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-118h] BYREF
  int v101; // [rsp+A8h] [rbp-110h] BYREF
  int v102; // [rsp+ACh] [rbp-10Ch] BYREF
  int v103; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD *v104; // [rsp+B8h] [rbp-100h]
  _BYTE *v105; // [rsp+C0h] [rbp-F8h]
  __int64 v106; // [rsp+C8h] [rbp-F0h]
  __int64 v107; // [rsp+D0h] [rbp-E8h]
  __int64 v108; // [rsp+D8h] [rbp-E0h] BYREF
  std::_Ref_count_base *v109; // [rsp+E0h] [rbp-D8h]
  _QWORD v110[3]; // [rsp+E8h] [rbp-D0h] BYREF
  unsigned __int64 v111; // [rsp+100h] [rbp-B8h]
  _BYTE v112[48]; // [rsp+108h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+138h] [rbp-80h] BYREF
  __int64 v114; // [rsp+150h] [rbp-68h]
  _BYTE v115[32]; // [rsp+158h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v107 = -2LL;
  v7 = a3;
  v104 = a3;
  v9 = a1;
  v96 = a1;
  v106 = a5;
  v10 = a6;
  v105 = a7;
  try
  {
    *a7 = 0;
    v44 = *(_QWORD **)a4;
    v11 = *(_QWORD **)(a4 + 8);
    while ( 1 )
    {
      if ( v44 == v11 )
        return 0LL;
      v12 = *a2;
      v91 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 80LL))(v12, *v7, *v44, &v91) < 0 )
      {
        v48 = *a2;
        v49 = v91;
        v91 = 0LL;
        if ( v49 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        v50 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v48 + 80LL))(
                v48,
                *v7,
                *v44,
                &v91);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x636,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)v50,
          v86);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v91);
        goto LABEL_36;
      }
      v94 = 0LL;
      v15 = (signed __int32 *)(v9 + 96);
      v16 = Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount *>(
              v91,
              v13,
              v14,
              (__int64)&v94,
              (signed __int32 *)(v9 + 96));
      v18 = 0LL;
      if ( v16 < 0 )
      {
        v51 = v94;
        v94 = 0LL;
        if ( v51 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v51 + 16LL))(v51, 0LL);
        v52 = Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount *>(
                v91,
                v18,
                v17,
                (__int64)&v94,
                (signed __int32 *)(v9 + 96));
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x63E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)v52,
          v88);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v94);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v91);
      }
      else
      {
        v90 = 0LL;
        v114 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v19 = v90;
        v90 = 0LL;
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( (int)RoGetActivationFactory(v114, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v90) >= 0 )
        {
          Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v112);
          VortexServiceTargetUrl = (unsigned __int16 *)Microsoft::Diagnostics::CAsimovUploader::GetVortexServiceTargetUrl(
                                                         (__int64)xmmword_18024C528,
                                                         &hstringHeader,
                                                         v10);
          v21 = VortexServiceTargetUrl;
          if ( *((_QWORD *)VortexServiceTargetUrl + 3) >= 8uLL )
            v21 = *(unsigned __int16 **)VortexServiceTargetUrl;
          appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v112,
                       L"service::",
                       9uLL);
          v23 = -1LL;
          do
            ++v23;
          while ( v21[v23] );
          v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v21, v23);
          v25 = Microsoft::Diagnostics::CWideStringStream::AppendString(v24, L"::", 2uLL);
          Microsoft::Diagnostics::CWideStringStream::AppendString(v25, L"NFS_1wk_compact_SSL", 0x13uLL);
          std::wstring::_Tidy_deallocate_only(&hstringHeader);
          std::wstring::wstring(v110, v112);
          v93 = 0LL;
          v26 = (const WCHAR *)v110;
          if ( v111 >= 8 )
            v26 = (const WCHAR *)v110[0];
          StringRawBuffer = v26;
          v27 = v90;
          v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  &Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
          v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v115, &StringRawBuffer);
          v30 = v93;
          v93 = 0LL;
          if ( v30 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          v86 = 0;
          v31 = *(_QWORD *)(v28 + 24);
          v7 = v104;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v27 + 56LL))(
                 v27,
                 *v104,
                 *(_QWORD *)(v29 + 24),
                 v31) < 0 )
          {
            v55 = (const WCHAR *)v110;
            if ( v111 >= 8 )
              v55 = (const WCHAR *)v110[0];
            StringRawBuffer = v55;
            v56 = v90;
            v57 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    v115,
                    &Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuidStr);
            v58 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &StringRawBuffer);
            v59 = v93;
            v93 = 0LL;
            if ( v59 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
            v60 = *(_QWORD *)(v57 + 24);
            v7 = v104;
            v61 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v56 + 56LL))(
                    v56,
                    *v104,
                    *(_QWORD *)(v58 + 24),
                    v60);
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x64F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
              (const char *)v61,
              0);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v93);
            std::wstring::_Tidy_deallocate_only(v110);
            std::wstring::_Tidy_deallocate_only(v112);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v90);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v94);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v91);
            goto LABEL_35;
          }
          v89 = 0LL;
          v32 = *a2;
          v95 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v32 + 56LL))(
                 v32,
                 v93,
                 v94,
                 &v95) < 0 )
          {
            v62 = *a2;
            v63 = v95;
            v95 = 0LL;
            if ( v63 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
            v46 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v62 + 56LL))(
                    v62,
                    v93,
                    v94,
                    &v95);
            v47 = 1619LL;
          }
          else
          {
            v35 = v89;
            v89 = 0LL;
            if ( v35 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            v36 = Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
                    v95,
                    v33,
                    v34,
                    (__int64)&v89,
                    v15);
            v39 = v89;
            if ( v36 < 0 )
            {
              v89 = 0LL;
              if ( v39 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
              v46 = Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
                      v95,
                      v37,
                      v38,
                      (__int64)&v89,
                      v15);
              v47 = 1625LL;
            }
            else
            {
              if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v89 + 56LL))(v89, &v103) >= 0 )
              {
                switch ( v103 )
                {
                  case 0:
                    goto LABEL_23;
                  case 1:
                    v64 = 1223LL;
                    v65 = 1638LL;
LABEL_66:
                    wil::details::in1diag3::Log_Win32(
                      retaddr,
                      (void *)v65,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                      (const char *)v64,
                      v86);
                    goto LABEL_34;
                  case 3:
                    *v105 = 1;
                    StringRawBuffer = 0LL;
                    v74 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v89 + 64LL))(v89, &StringRawBuffer);
                    v75 = (WCHAR *)StringRawBuffer;
                    if ( v74 >= 0 )
                    {
                      if ( !StringRawBuffer )
                      {
                        v71 = 2156265484LL;
                        v70 = 1649LL;
                        goto LABEL_77;
                      }
                      v102 = 0;
                      if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                             StringRawBuffer,
                             &v102) >= 0 )
                      {
                        v71 = (unsigned int)v102;
                        if ( v102 > 0 )
                          v77 = (unsigned __int16)v102 | 0x80070000;
                        else
                          v77 = v102;
                        if ( v77 < 0 )
                        {
                          if ( v102 > 0 )
                            v71 = (unsigned __int16)v102 | 0x80070000;
                          v70 = 1655LL;
                          goto LABEL_77;
                        }
                        goto LABEL_101;
                      }
                      v72 = (*(__int64 (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                              StringRawBuffer,
                              &v102);
                      v70 = 1654LL;
                    }
                    else
                    {
                      v76 = v89;
                      StringRawBuffer = 0LL;
                      if ( v75 )
                        (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v75 + 16LL))(v75);
                      v72 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v76 + 64LL))(
                              v76,
                              &StringRawBuffer);
                      v70 = 1646LL;
                    }
                    v71 = v72;
                    goto LABEL_77;
                }
                if ( v103 != 5 )
                {
                  v64 = 552LL;
                  v65 = 1675LL;
                  goto LABEL_66;
                }
                StringRawBuffer = 0LL;
                v66 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v89 + 64LL))(v89, &StringRawBuffer);
                v67 = (WCHAR *)StringRawBuffer;
                if ( v66 < 0 )
                {
                  v68 = v89;
                  StringRawBuffer = 0LL;
                  if ( v67 )
                    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v67 + 16LL))(v67);
                  v69 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v68 + 64LL))(v68, &StringRawBuffer);
                  v70 = 1661LL;
LABEL_72:
                  v71 = v69;
LABEL_77:
                  wil::details::in1diag3::Log_Hr(
                    retaddr,
                    (void *)v70,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                    (const char *)v71,
                    v86);
LABEL_78:
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&StringRawBuffer);
LABEL_34:
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v89);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v95);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v93);
                  std::wstring::_Tidy_deallocate_only(v110);
                  std::wstring::_Tidy_deallocate_only(v112);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v90);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v94);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v91);
LABEL_35:
                  v10 = a6;
LABEL_36:
                  v9 = v96;
                  goto LABEL_37;
                }
                if ( !StringRawBuffer )
                {
                  wil::details::in1diag3::Log_Win32(
                    retaddr,
                    (void *)0x680,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                    (const char *)0x228,
                    v86);
                  goto LABEL_78;
                }
                v101 = 0;
                if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(StringRawBuffer, &v101) < 0 )
                {
                  v69 = (*(__int64 (__fastcall **)(PCWSTR, int *))(*(_QWORD *)StringRawBuffer + 48LL))(
                          StringRawBuffer,
                          &v101);
                  v70 = 1669LL;
                  goto LABEL_72;
                }
                v71 = (unsigned int)v101;
                if ( v101 > 0 )
                  v73 = (unsigned __int16)v101 | 0x80070000;
                else
                  v73 = v101;
                if ( v73 < 0 )
                {
                  if ( v101 > 0 )
                    v71 = (unsigned __int16)v101 | 0x80070000;
                  v70 = 1670LL;
                  goto LABEL_77;
                }
LABEL_101:
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&StringRawBuffer);
LABEL_23:
                v97 = 0LL;
                v40 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v89 + 48LL))(v89, &v97);
                v41 = v97;
                if ( v40 < 0 )
                {
                  v78 = v89;
                  v97 = 0LL;
                  if ( v41 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                  v79 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v78 + 48LL))(v78, &v97);
                  v80 = 1682LL;
                }
                else
                {
                  v99 = 0;
                  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v97 + 56LL))(v97, &v99) >= 0 )
                  {
                    v98 = 0LL;
                    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v97 + 48LL))(v97, 0LL, &v98) < 0 )
                    {
                      v81 = v97;
                      v82 = v98;
                      v98 = 0LL;
                      if ( v82 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                      v83 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v81 + 48LL))(
                              v81,
                              0LL,
                              &v98);
                      wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x69B,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                        (const char *)v83,
                        v86);
                    }
                    else
                    {
                      string = 0LL;
                      v42 = v98;
                      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
                        &string,
                        0LL);
                      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 48LL))(v42, &string) < 0 )
                      {
                        v84 = v98;
                        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
                          &string,
                          0LL);
                        v85 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v84 + 48LL))(v84, &string);
                        wil::details::in1diag3::Log_Hr(
                          retaddr,
                          (void *)0x69F,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                          (const char *)v85,
                          v86);
                      }
                      else if ( string )
                      {
                        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                        v43 = std::make_shared<std::wstring const,unsigned short const *>(
                                &v108,
                                (void **)&StringRawBuffer);
                        std::vector<std::shared_ptr<std::wstring const>>::emplace_back<std::shared_ptr<std::wstring>>(
                          v106,
                          v43);
                        if ( v109 )
                          std::_Ref_count_base::_Decref(v109);
                      }
                      else
                      {
                        wil::details::in1diag3::Log_Win32(
                          retaddr,
                          (void *)0x6A2,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                          (const char *)0x13B,
                          v86);
                      }
                      if ( string )
                        WindowsDeleteString(string);
                    }
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v98);
                    goto LABEL_33;
                  }
                  v79 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v97 + 56LL))(v97, &v99);
                  v80 = 1686LL;
                }
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)v80,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                  (const char *)v79,
                  v86);
LABEL_33:
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v97);
                goto LABEL_34;
              }
              v46 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v89 + 56LL))(v89, &v103);
              v47 = 1629LL;
            }
          }
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v47,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            (const char *)v46,
            v86);
          goto LABEL_34;
        }
        v114 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v53 = v90;
        v90 = 0LL;
        if ( v53 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        ActivationFactory = RoGetActivationFactory(v114, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v90);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x641,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)ActivationFactory,
          v87);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v90);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v94);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v91);
      }
LABEL_37:
      ++v44;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6AC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           (const char *)a4);
  }
  return result;
}
