/*
 * XREFs of ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180096D20 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     ?Close@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800BE670 (-Close@-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800BE6D8 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BF470 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800BF68C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
        Microsoft::Diagnostics::CWERLoggerBase *this)
{
  Microsoft::Diagnostics::CWERLoggerBase *v2; // rcx
  HREPORT v3; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v5; // eax
  void **v6; // rcx
  char *v7; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  wil *v10; // rcx
  __int64 result; // rax
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+40h] [rbp-D8h] BYREF
  void **v13; // [rsp+48h] [rbp-D0h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-C8h]
  struct _WER_EXCEPTION_INFORMATION *p_Src; // [rsp+60h] [rbp-B8h]
  __int128 v16; // [rsp+68h] [rbp-B0h]
  __int64 v17; // [rsp+78h] [rbp-A0h]
  void *v18[4]; // [rsp+80h] [rbp-98h] BYREF
  struct _WER_EXCEPTION_INFORMATION Src; // [rsp+A0h] [rbp-78h] BYREF
  char *v20; // [rsp+B8h] [rbp-60h]
  void *v21[4]; // [rsp+C0h] [rbp-58h] BYREF
  void *v22[4]; // [rsp+E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v17 = -2LL;
  if ( (dword_180177234 & 1) == 0 )
  {
    dword_180177234 |= 1u;
    std::wstring::wstring((void **)&unk_180177120, (void **)L"UTC_DB_Corruption");
    atexit((void (__cdecl *)())Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
  }
  try
  {
    std::to_wstring(v21);
    std::wstring::wstring((void **)&Src.pExceptionPointers, &word_180111618);
    Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
      v2,
      (__int64)&v13,
      (const WCHAR *)&unk_180177120,
      (const WCHAR *)v21,
      (PCWSTR)&Src,
      &GUID_NULL);
    std::wstring::_Tidy((void **)&Src.pExceptionPointers, 1, 0LL);
    v3 = hReportHandle;
    CurrentProcess = GetCurrentProcess();
    v5 = WerReportAddDump(v3, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v5);
    std::operator+<unsigned short>((__int64)v18, (__int64)this + 8, (__int64)L"UTC_Storage_Error.err");
    v6 = v18;
    if ( v18[3] >= (void *)8 )
      v6 = (void **)v18[0];
    Microsoft::Diagnostics::Utils::WriteStringToFile(v6, v21);
    p_Src = &Src;
    std::wstring::wstring(v22, (void **)L"*.rbs");
    *(_QWORD *)&v16 = this;
    *((_QWORD *)&v16 + 1) = &v13;
    v20 = 0LL;
    v7 = (char *)operator new(0x20uLL);
    if ( !v7 )
      std::_Xbad_alloc();
    *(_QWORD *)v7 = &std::_Func_impl<std::_Callable_obj<_lambda_aeb367b3c800da177e4b4213a8bb86d2_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v7 + 8) = v16;
    v20 = v7;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)this + 8, (__int64)v22, (__int64)&Src);
    std::wstring::_Tidy(v22, 1, 0LL);
    v8 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40924u, &pSubmitResult);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( pSubmitResult == WerReportFailed )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8A,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy(v18, 1, 0LL);
        v13 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v13);
        std::wstring::_Tidy(v21, 1, 0LL);
        result = 2147500037LL;
      }
      else
      {
        std::wstring::_Tidy(v18, 1, 0LL);
        v13 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v13);
        std::wstring::_Tidy(v21, 1, 0LL);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x89,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v8);
      std::wstring::_Tidy(v18, 1, 0LL);
      v13 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)&v13);
      std::wstring::_Tidy(v21, 1, 0LL);
      result = v9;
    }
  }
  catch ( ... )
  {
    pSubmitResult = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      142LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)pSubmitResult);
    return (unsigned int)pSubmitResult;
  }
  return result;
}
