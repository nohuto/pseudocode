/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8
 * Callers:
 *     ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0 (-LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$776 @ 0x180068F65 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--catch$776.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     atexit @ 0x180005F98 (atexit.c)
 *     IsWerReportCreatePresent @ 0x180006EB8 (IsWerReportCreatePresent.c)
 *     _Init_thread_footer @ 0x180007658 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800076B8 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800606C8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18009A884 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
        Microsoft::Diagnostics::WERLoggerBase *this,
        signed int a2)
{
  __int64 v4; // rax
  const char *v5; // r9
  __int64 result; // rax
  _WORD *v7; // rax
  Microsoft::Diagnostics::WERLoggerBase *v8; // rcx
  int v9; // ebx
  HREPORT v10; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v12; // eax
  const WCHAR *v13; // rcx
  HRESULT v14; // eax
  HREPORT hReportHandle; // [rsp+40h] [rbp-E8h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+48h] [rbp-E0h] BYREF
  DWORD v17[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-C8h]
  __int64 (__fastcall **v19)(); // [rsp+68h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-B8h]
  __int64 (__fastcall ***v21)(); // [rsp+A0h] [rbp-88h]
  char *Src[4]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v23[4]; // [rsp+C8h] [rbp-60h] BYREF
  WCHAR v24[21]; // [rsp+E8h] [rbp-40h] BYREF
  _WORD v25[3]; // [rsp+112h] [rbp-16h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v18 = -2LL;
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1802711B4 > *(_DWORD *)(v4 + 12) )
  {
    Init_thread_header(&dword_1802711B4);
    if ( dword_1802711B4 == -1 )
    {
      std::wstring::wstring((char *)qword_18026EE20, L"UTC_DB_Corruption");
      atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
      Init_thread_footer(&dword_1802711B4);
    }
  }
  try
  {
    if ( !IsWerReportCreatePresent() )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      return 2147500033LL;
    }
    v17[0] = 0;
    if ( a2 >= 0 )
    {
      v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, a2);
    }
    else
    {
      v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, -a2) - 1;
      *v7 = 45;
    }
    std::wstring::wstring((__int64)v23, v7, v25);
    hReportHandle = 0LL;
    std::wstring::wstring((char *)v24, &word_1801BC754);
    v9 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
           v8,
           (const WCHAR *)qword_18026EE20,
           (const WCHAR *)v23,
           v24,
           &GUID_NULL,
           &hReportHandle,
           v17);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v9);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
LABEL_12:
      std::wstring::_Tidy_deallocate((__int64)v23);
      return (unsigned int)v9;
    }
    v10 = hReportHandle;
    CurrentProcess = GetCurrentProcess();
    v12 = WerReportAddDump(v10, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        277LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v12);
    std::operator+<unsigned short>(Src, this, L"UTC_Storage_Error.err");
    v13 = (const WCHAR *)Src;
    if ( Src[3] >= (char *)8 )
      v13 = (const WCHAR *)Src[0];
    Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v13, v23);
    std::wstring::wstring((char *)v24, L"*.rbs");
    *(_QWORD *)v17 = this;
    *(_QWORD *)&v17[2] = &hReportHandle;
    v19 = off_1801B3940;
    v20 = *(_OWORD *)v17;
    v21 = &v19;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)this, (__int64)v24, (__int64)&v19);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v14 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      goto LABEL_12;
    }
    if ( pSubmitResult == WerReportFailed )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004005LL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      std::wstring::_Tidy_deallocate((__int64)v23);
      result = 2147500037LL;
    }
    else
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      std::wstring::_Tidy_deallocate((__int64)v23);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v5);
  }
  return result;
}
