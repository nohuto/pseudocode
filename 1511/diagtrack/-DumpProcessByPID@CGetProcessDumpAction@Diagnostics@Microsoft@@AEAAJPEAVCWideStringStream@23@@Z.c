/*
 * XREFs of ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6600
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E67D0 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E68B4 (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  Microsoft::Diagnostics::CInFlightScenario *v4; // rcx
  DWORD v5; // r14d
  wil *v6; // rcx
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v9; // esi
  unsigned __int16 **v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v14[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    std::wstring::wstring(v14, (_QWORD *)this + 19);
    v4 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
    if ( v4 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v4, (WCHAR *)v14);
    v5 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)v14);
    if ( v5 )
    {
      DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(this, v14);
      v9 = DumpFilePath;
      if ( DumpFilePath >= 0 )
      {
        v10 = v14;
        if ( v14[3] >= (unsigned __int16 *)8 )
          v10 = (unsigned __int16 **)v14[0];
        v11 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(this, v5, (const WCHAR *)v10, a2);
        v12 = v11;
        if ( v11 >= 0 )
        {
          if ( a2 )
            Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"GetProcessDump successful\r\n", 0x1BuLL);
          std::wstring::_Tidy((void **)v14, 1, 0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1BF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy((void **)v14, 1, 0LL);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1BE,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::_Tidy((void **)v14, 1, 0LL);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1BC,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy((void **)v14, 1, 0LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      456LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v13);
    return v13;
  }
  return result;
}
