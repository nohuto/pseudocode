/*
 * XREFs of ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z @ 0x18000DF10 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18000DF8C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1800306C4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800BE3A0 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BE498 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Close@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800BE670 (-Close@-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800BE6D8 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendReport(
        _QWORD *a1,
        unsigned __int8 *a2,
        UUID *a3,
        unsigned __int16 a4,
        __int64 a5)
{
  const WCHAR *v9; // rbx
  const WCHAR *v10; // rax
  Microsoft::Diagnostics::CWERLoggerBase *v11; // rcx
  char *v12; // rax
  __int64 v13; // rax
  void **v14; // rdx
  bool IsTestHookEnabled; // bl
  HRESULT v16; // ebx
  wil *v17; // rcx
  __int64 result; // rax
  _BYTE v19[8]; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int32 v20; // [rsp+38h] [rbp-160h] BYREF
  HRESULT v21; // [rsp+40h] [rbp-158h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+44h] [rbp-154h] BYREF
  void **v23; // [rsp+48h] [rbp-150h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-148h]
  void **v25; // [rsp+58h] [rbp-140h]
  __int128 v26; // [rsp+60h] [rbp-138h] BYREF
  __int64 v27; // [rsp+80h] [rbp-118h]
  void *v28[3]; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-F8h]
  void *Src[4]; // [rsp+A8h] [rbp-F0h] BYREF
  void *v31[4]; // [rsp+C8h] [rbp-D0h] BYREF
  void *pData[5]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v33[32]; // [rsp+110h] [rbp-88h] BYREF
  unsigned __int8 *v34; // [rsp+130h] [rbp-68h]
  __int64 v35; // [rsp+138h] [rbp-60h]
  unsigned __int32 *v36; // [rsp+140h] [rbp-58h]
  __int64 v37; // [rsp+148h] [rbp-50h]
  HRESULT *v38; // [rsp+150h] [rbp-48h]
  __int64 v39; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v27 = -2LL;
  try
  {
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v19,
      (enum _IO_PRIORITY_HINT)a2);
    v9 = (const WCHAR *)std::to_wstring(v31, a4);
    v10 = (const WCHAR *)Microsoft::Diagnostics::Utils::StringFromGUID(Src, a2, 1);
    Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
      v11,
      (__int64)&v23,
      Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName,
      v10,
      v9,
      a3);
    std::wstring::_Tidy(Src, 1, 0LL);
    std::wstring::_Tidy(v31, 1, 0LL);
    v25 = v28;
    std::wstring::wstring(pData, (void **)L"*");
    *(_QWORD *)&v26 = a1;
    *((_QWORD *)&v26 + 1) = &v23;
    v29 = 0LL;
    v12 = (char *)operator new(0x20uLL);
    if ( !v12 )
      std::_Xbad_alloc();
    *(_QWORD *)v12 = &std::_Func_impl<std::_Callable_obj<_lambda_b793d2f1987701932bc35f9a57838525_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v12 + 8) = v26;
    v29 = (unsigned __int64)v12;
    v25 = v28;
    v13 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(
            (__int64)&v26,
            (__int64)v28);
    Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1 + 1, pData, 2, v13);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v28);
    std::wstring::_Tidy(pData, 1, 0LL);
    if ( *(_QWORD *)(a5 + 16) )
    {
      std::operator+<unsigned short>((__int64)v28, a5, (__int64)L"\\DiagTrackOutput.cab");
      v14 = v28;
      if ( v29 >= 8 )
        v14 = (void **)v28[0];
      std::wstring::wstring(pData, v14);
      (*(void (__fastcall **)(_QWORD *, HREPORT, void **))(*a1 + 16LL))(a1, hReportHandle, pData);
      std::wstring::_Tidy(pData, 1, 0LL);
      std::wstring::_Tidy(v28, 1, 0LL);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129ABB, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::wstring(pData, (void **)L"UseAlphaWatson");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)pData);
    std::wstring::_Tidy(pData, 1, 0LL);
    if ( IsTestHookEnabled )
      SetEnvironmentVariableW(L"TP_SERVER_BASE_NAME", L"alpha.telemetry.microsoft.com");
    v16 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40904u, &pSubmitResult);
    v21 = v16;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v34 = a2;
      v35 = 16LL;
      v20 = pSubmitResult;
      v36 = &v20;
      v37 = 4LL;
      v38 = &v21;
      v39 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129A78, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v33);
      v16 = v21;
    }
    if ( v16 >= 0 )
    {
      if ( pSubmitResult == WerReportFailed )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5C,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
          (const char *)0x80004005LL);
        v23 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v23);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v19);
        result = 2147500037LL;
      }
      else
      {
        v23 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v23);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v19);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5B,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v16);
      v23 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v23);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v19);
      result = (unsigned int)v16;
    }
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)v20);
    return v20;
  }
  return result;
}
