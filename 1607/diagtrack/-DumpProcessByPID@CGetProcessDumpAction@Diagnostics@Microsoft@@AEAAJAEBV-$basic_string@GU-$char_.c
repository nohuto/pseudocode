/*
 * XREFs of ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@0PEAVCWideStringStream@23@@Z @ 0x180123150
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180123330 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122390 (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEA.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801235E0 (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        __int64 a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        _QWORD *a4,
        Microsoft::Diagnostics::CWideStringStream *a5)
{
  unsigned __int16 **v8; // rcx
  __int64 v9; // rcx
  DWORD v10; // r14d
  const char *v11; // r9
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v14; // ebx
  unsigned __int16 **v15; // r8
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int16 *v18[3]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::wstring::wstring((__int64)v18, a4);
    Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers((__int64)a3, v18);
    v8 = v18;
    if ( v19 >= 8 )
      v8 = (unsigned __int16 **)v18[0];
    v10 = _o__wcstoui64(v8, 0LL, 0LL);
    if ( v10 )
    {
      DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(v9, a2, v18);
      v14 = DumpFilePath;
      if ( DumpFilePath >= 0 )
      {
        v15 = v18;
        if ( v19 >= 8 )
          v15 = (unsigned __int16 **)v18[0];
        v16 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(this, v10, (const WCHAR *)v15, a3, a5);
        v17 = v16;
        if ( v16 >= 0 )
        {
          if ( a5 )
            Microsoft::Diagnostics::CWideStringStream::AppendString(a5, L"GetProcessDump successful\r\n", 0x1BuLL);
          std::wstring::_Tidy(v18, 1, 0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy(v18, 1, 0LL);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::_Tidy(v18, 1, 0LL);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy(v18, 1, 0LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v11);
  }
  return result;
}
