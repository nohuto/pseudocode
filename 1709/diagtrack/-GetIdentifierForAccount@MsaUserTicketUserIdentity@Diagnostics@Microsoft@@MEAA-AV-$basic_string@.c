/*
 * XREFs of ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@W4StorageBufferType@@@Z @ 0x1801835C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180078DCC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@@Z @ 0x18018314C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ?GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180183E60 (-GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=17
char *__fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        char a4)
{
  int ActivationFactory; // eax
  const char *v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  const unsigned __int16 *v17; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v19; // r8
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  const WCHAR *v22; // xmm1_8
  __m128i v23; // xmm2
  const WCHAR *v24; // rdx
  __int64 v25; // rbx
  HSTRING_HEADER *v26; // r14
  HSTRING_HEADER *v27; // r15
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  const char *v43; // r9
  int v44; // eax
  int v45; // eax
  WCHAR *StringRawBuffer; // rax
  char *v48; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v49; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  int v56; // [rsp+80h] [rbp-80h] BYREF
  HSTRING string; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v61[4]; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-18h]
  __int128 v64; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  _OWORD v66[2]; // [rsp+120h] [rbp+20h] BYREF
  HSTRING_HEADER v67; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v60[1] = -2LL;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v53 = 0LL;
  ActivationFactory = RoGetActivationFactory(v63, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v53);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      27LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)ActivationFactory);
  if ( *a3 )
  {
    v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
            *a3,
            &GUID_69473eb2_8031_49be_80bb_96cb46d99aba,
            &v55);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5629LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    v11 = v55;
  }
  else
  {
    v11 = 0LL;
    v55 = 0LL;
  }
  if ( !v11 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      30LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v9);
  v60[0] = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v60);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      33LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  LOBYTE(v13) = a4;
  Microsoft::Diagnostics::AsimovUploadQueue::GetVortexTicketTargetUrl(xmmword_18026EAF8, v61, v13);
  if ( !v61[2] )
  {
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v14, &unk_1801EC331, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0xD);
    __debugbreak();
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v64);
  v17 = (const unsigned __int16 *)v61;
  if ( v61[3] >= (unsigned __int16 *)8 )
    v17 = v61[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v64,
               L"service::",
               9uLL);
  v19 = -1LL;
  do
    ++v19;
  while ( v17[v19] );
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v17, v19);
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L"::", 2uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, L"NFS_1wk_compact_SSL", 0x13uLL);
  v22 = (const WCHAR *)v64;
  v66[0] = v64;
  v23 = si128;
  v66[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v64) = 0;
  v52 = 0LL;
  v24 = (const WCHAR *)v66;
  if ( _mm_srli_si128(v23, 8).m128i_u64[0] >= 8 )
    v24 = v22;
  v49 = v24;
  v25 = v53;
  v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &hstringHeader,
          (const WCHAR **)&Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuidStr);
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v49);
  v28 = v52;
  v52 = 0LL;
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v25 + 56LL))(
          v25,
          *(_QWORD *)(a1 + 24),
          v27[1].Reserved.Reserved1,
          v26[1].Reserved.Reserved1,
          0,
          &v52);
  if ( v29 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      58LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v29);
  v30 = *(_QWORD *)(a1 + 8);
  v59 = 0LL;
  v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v30 + 56LL))(v30, v52, v55, &v59);
  if ( v31 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v31);
  *(_QWORD *)v50 = 0LL;
  Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
    v59,
    v32,
    v33,
    v34,
    (__int64)v50);
  if ( v35 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v35);
    __debugbreak();
  }
  v36 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v50 + 56LL))(*(_QWORD *)v50, &v56);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      73LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v36);
    __debugbreak();
  }
  if ( v56 )
  {
    if ( v56 != 1 )
    {
      if ( v56 != 3 )
      {
        if ( v56 != 5 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x70,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
            (const char *)0x228);
        v49 = 0LL;
        v37 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR **))(**(_QWORD **)v50 + 64LL))(*(_QWORD *)v50, &v49);
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            100LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
            (const char *)(unsigned int)v37);
          __debugbreak();
        }
        if ( !v49 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x67,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
            (const char *)0x228);
          __debugbreak();
        }
        LODWORD(v48) = 0;
        v38 = (*(__int64 (__fastcall **)(const WCHAR *, char **))(*(_QWORD *)v49 + 48LL))(v49, &v48);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            107LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
            (const char *)(unsigned int)v38);
          __debugbreak();
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
          (const char *)(unsigned int)v48);
      }
      v49 = 0LL;
      v39 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR **))(**(_QWORD **)v50 + 64LL))(*(_QWORD *)v50, &v49);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          87LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
          (const char *)(unsigned int)v39);
        __debugbreak();
      }
      if ( !v49 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
          (const char *)0x8086000CLL);
        __debugbreak();
      }
      LODWORD(v48) = 0;
      v40 = (*(__int64 (__fastcall **)(const WCHAR *, char **))(*(_QWORD *)v49 + 48LL))(v49, &v48);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          94LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
          (const char *)(unsigned int)v40);
        __debugbreak();
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)(unsigned int)v48);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x52,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0x4C7);
  }
  v54 = 0LL;
  v41 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v50 + 48LL))(*(_QWORD *)v50, &v54);
  if ( v41 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      118LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v41);
    __debugbreak();
  }
  v51 = 0;
  v42 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v54 + 56LL))(v54, &v51);
  if ( v42 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v42);
    __debugbreak();
  }
  if ( v51 != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      123LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v43);
  v58 = 0LL;
  v44 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 48LL))(v54, 0LL, &v58);
  if ( v44 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v44);
  string = 0LL;
  v45 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v58 + 48LL))(v58, &string);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      131LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)(unsigned int)v45);
    __debugbreak();
  }
  if ( !string )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942715LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      132LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0x8007013BLL);
    __debugbreak();
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring(a2, StringRawBuffer);
  if ( string )
    WindowsDeleteString(string);
  if ( v58 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  if ( v54 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  if ( *(_QWORD *)v50 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
  if ( v59 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  if ( v52 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  std::wstring::_Tidy_deallocate((__int64)v66);
  std::wstring::_Tidy_deallocate((__int64)&v64);
  std::wstring::_Tidy_deallocate((__int64)v61);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v60);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v55);
  if ( v53 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  return a2;
}
