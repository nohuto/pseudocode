/*
 * XREFs of ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800F464C
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch$646 @ 0x180089BC0 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--catch$646.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     atexit @ 0x180078D38 (atexit.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     IsWerReportCreatePresent @ 0x180079FB8 (IsWerReportCreatePresent.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800D69F0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA264 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800F4264 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
        _EXCEPTION_POINTERS *this,
        signed int a2)
{
  __int64 v4; // rax
  const char *v5; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::CWERLoggerBase *v7; // rcx
  HREPORT v8; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v10; // eax
  const WCHAR *v11; // rcx
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+40h] [rbp-E8h] BYREF
  HREPORT hReportHandle[2]; // [rsp+48h] [rbp-E0h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+58h] [rbp-D0h] BYREF
  struct _WER_EXCEPTION_INFORMATION v17; // [rsp+60h] [rbp-C8h]
  __int64 (__fastcall ***v18)(); // [rsp+90h] [rbp-98h]
  struct _WER_EXCEPTION_INFORMATION Src; // [rsp+98h] [rbp-90h] BYREF
  _QWORD v20[4]; // [rsp+B8h] [rbp-70h] BYREF
  WCHAR v21[16]; // [rsp+D8h] [rbp-50h] BYREF
  const void *v22[4]; // [rsp+F8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  hReportHandle[1] = (HREPORT)-2LL;
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_18024CA08 > *(_DWORD *)(v4 + 12) )
  {
    Init_thread_header(&dword_18024CA08);
    if ( dword_18024CA08 == -1 )
    {
      std::wstring::wstring((const void **)&unk_18024C850, L"UTC_DB_Corruption");
      atexit(Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
      Init_thread_footer(&dword_18024CA08);
    }
  }
  try
  {
    if ( IsWerReportCreatePresent() )
    {
      std::to_wstring((__int64)v21, a2);
      std::wstring::wstring((const void **)&Src.pExceptionPointers, &pwsz);
      Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        v7,
        (unsigned __int16 *)hReportHandle,
        (const WCHAR *)&unk_18024C850,
        v21,
        (PCWSTR)&Src,
        &GUID_NULL);
      std::wstring::_Tidy_deallocate_only((__int64)&Src);
      v8 = hReportHandle[0];
      CurrentProcess = GetCurrentProcess();
      v10 = WerReportAddDump(v8, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v10);
      std::operator+<unsigned short>(v20, (__int64)this, L"UTC_Storage_Error.err");
      v11 = (const WCHAR *)v20;
      if ( v20[3] >= 8uLL )
        v11 = (const WCHAR *)v20[0];
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v11, v21);
      std::wstring::wstring(v22, L"*.rbs");
      Src.pExceptionPointers = this;
      *(_QWORD *)&Src.bClientPointers = hReportHandle;
      v16 = off_18019CBC0;
      v17 = Src;
      v18 = &v16;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(this, v22, (__int64)&v16);
      std::wstring::_Tidy_deallocate_only((__int64)v22);
      v12 = WerReportSubmit(hReportHandle[0], WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v13 = v12;
      if ( v12 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate_only((__int64)v20);
          if ( hReportHandle[0] )
            WerReportCloseHandle(hReportHandle[0]);
          std::wstring::_Tidy_deallocate_only((__int64)v21);
          result = 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy_deallocate_only((__int64)v20);
          if ( hReportHandle[0] )
            WerReportCloseHandle(hReportHandle[0]);
          std::wstring::_Tidy_deallocate_only((__int64)v21);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate_only((__int64)v20);
        if ( hReportHandle[0] )
          WerReportCloseHandle(hReportHandle[0]);
        std::wstring::_Tidy_deallocate_only((__int64)v21);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      result = 2147500033LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v5);
  }
  return result;
}
