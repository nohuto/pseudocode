/*
 * XREFs of ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122D64
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180123330 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122390 (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEA.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801235E0 (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        __int64 a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        struct Microsoft::Diagnostics::CWideStringStream *a4)
{
  char *Toolhelp32Snapshot; // rbx
  signed int v9; // eax
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  const char *v13; // r9
  unsigned int v14; // edi
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  int DumpFilePath; // eax
  unsigned int LastError; // edi
  unsigned __int16 **v19; // r8
  int v20; // eax
  const char *v21; // r9
  PROCESSENTRY32W pe; // [rsp+50h] [rbp-2C8h] BYREF
  _QWORD v23[4]; // [rsp+290h] [rbp-88h] BYREF
  unsigned __int16 *v24[4]; // [rsp+2B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  try
  {
    std::wstring::wstring((__int64)v23, (_QWORD *)this + 9);
    Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers((__int64)a3, v23);
    Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
    if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      pe.dwSize = 568;
      if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
      {
        do
        {
          v15 = v23;
          if ( v23[3] >= 8uLL )
            v15 = (_QWORD *)v23[0];
          if ( !(unsigned int)_o__wcsicmp(v15) )
          {
            std::to_wstring(v24);
            DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(v16, a2, v24);
            LastError = DumpFilePath;
            if ( DumpFilePath < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)DumpFilePath);
              std::wstring::_Tidy(v24, 1, 0LL);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
LABEL_30:
              std::wstring::_Tidy(v23, 1, 0LL);
              return LastError;
            }
            v19 = v24;
            if ( v24[3] >= (unsigned __int16 *)8 )
              v19 = (unsigned __int16 **)v24[0];
            v20 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
                    this,
                    pe.th32ProcessID,
                    (const WCHAR *)v19,
                    a3,
                    a4);
            LastError = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v20);
              std::wstring::_Tidy(v24, 1, 0LL);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
              goto LABEL_30;
            }
            std::wstring::_Tidy(v24, 1, 0LL);
          }
        }
        while ( Process32NextW(Toolhelp32Snapshot, &pe) );
        if ( GetLastError() != 18 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1AB,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        v21);
          if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(Toolhelp32Snapshot);
          goto LABEL_30;
        }
        if ( a4 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"GetProcessName successful\r\n", 0x1BuLL);
        if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy(v23, 1, 0LL);
        result = 0LL;
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x19C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v13);
        CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy(v23, 1, 0LL);
        result = v14;
      }
    }
    else
    {
      v9 = GetLastError();
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)this + 16,
        (__int64)a3,
        0,
        0x2BCu,
        v10,
        2,
        (__int64)L"GetProcessDump: CreateToolhelp32Snapshot failed");
      if ( (v10 & 0x80000000) != 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x197,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)v10);
      if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(Toolhelp32Snapshot);
      std::wstring::_Tidy(v23, 1, 0LL);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v11);
  }
  return result;
}
