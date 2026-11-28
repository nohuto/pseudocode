/*
 * XREFs of ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A9850
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180056545 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800849E4 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     atexit @ 0x180050CFC (atexit.c)
 *     IsWerReportCreatePresent @ 0x180051D1C (IsWerReportCreatePresent.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800A91A0 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA0BC (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800AA1B4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
        _EXCEPTION_POINTERS *this,
        unsigned int a2)
{
  const char *v4; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::CWERLoggerBase *v6; // rcx
  HREPORT v7; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v9; // eax
  _QWORD *v10; // rcx
  HRESULT v11; // eax
  unsigned __int32 v12; // ebx
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+40h] [rbp-E8h] BYREF
  HREPORT hReportHandle[2]; // [rsp+48h] [rbp-E0h] BYREF
  void **v15; // [rsp+58h] [rbp-D0h] BYREF
  struct _WER_EXCEPTION_INFORMATION v16; // [rsp+60h] [rbp-C8h]
  void ***v17; // [rsp+90h] [rbp-98h]
  struct _WER_EXCEPTION_INFORMATION v18; // [rsp+98h] [rbp-90h] BYREF
  _QWORD v19[4]; // [rsp+B8h] [rbp-70h] BYREF
  WCHAR v20[16]; // [rsp+D8h] [rbp-50h] BYREF
  _QWORD v21[4]; // [rsp+F8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  hReportHandle[1] = (HREPORT)-2LL;
  if ( (dword_1801CF708 & 1) == 0 )
  {
    dword_1801CF708 |= 1u;
    std::wstring::wstring((char *)qword_1801CF5E0, (char *)L"UTC_DB_Corruption");
    atexit(Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
  }
  try
  {
    if ( IsWerReportCreatePresent() )
    {
      std::to_wstring(v20, a2);
      std::wstring::wstring((char *)&v18, (char *)&pwsz);
      Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        v6,
        (unsigned __int16 *)hReportHandle,
        (const WCHAR *)qword_1801CF5E0,
        v20,
        (PCWSTR)&v18,
        &GUID_NULL);
      std::wstring::_Tidy(&v18, 1, 0LL);
      v7 = hReportHandle[0];
      CurrentProcess = GetCurrentProcess();
      v9 = WerReportAddDump(v7, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x100,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v9);
      std::operator+<unsigned short>(v19, this, (char *)L"UTC_Storage_Error.err");
      v10 = v19;
      if ( v19[3] >= 8uLL )
        v10 = (_QWORD *)v19[0];
      Microsoft::Diagnostics::Utils::WriteStringToFile(v10, v20);
      std::wstring::wstring((char *)v21, (char *)L"*.rbs");
      v18.pExceptionPointers = this;
      *(_QWORD *)&v18.bClientPointers = hReportHandle;
      v15 = &std::_Func_impl<_lambda_bde7f66da787af644b06ac5dae7e6eac_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
      v16 = v18;
      v17 = &v15;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)this, (__int64)v21, &v15);
      std::wstring::_Tidy(v21, 1, 0LL);
      v11 = WerReportSubmit(hReportHandle[0], WerConsentNotAsked, 0x40924u, &pSubmitResult);
      v12 = v11;
      if ( v11 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy(v19, 1, 0LL);
          if ( hReportHandle[0] )
            WerReportCloseHandle(hReportHandle[0]);
          std::wstring::_Tidy(v20, 1, 0LL);
          result = 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy(v19, 1, 0LL);
          if ( hReportHandle[0] )
            WerReportCloseHandle(hReportHandle[0]);
          std::wstring::_Tidy(v20, 1, 0LL);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x116,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy(v19, 1, 0LL);
        if ( hReportHandle[0] )
          WerReportCloseHandle(hReportHandle[0]);
        std::wstring::_Tidy(v20, 1, 0LL);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      result = 2147500033LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v4);
  }
  return result;
}
