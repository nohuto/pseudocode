/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x18019211C
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180011270 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801918B8 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWi.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801922E4 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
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
    std::wstring::wstring((__int64)v18);
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers((__int64)a3, (char *)v18);
    v8 = v18;
    if ( v19 >= 8 )
      v8 = (unsigned __int16 **)v18[0];
    v10 = _o__wcstoui64(v8, 0LL, 0LL);
    if ( v10 )
    {
      DumpFilePath = Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(v9, a2, v18);
      v14 = DumpFilePath;
      if ( DumpFilePath >= 0 )
      {
        v15 = v18;
        if ( v19 >= 8 )
          v15 = (unsigned __int16 **)v18[0];
        v16 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(this, v10, (const WCHAR *)v15, a3, a5);
        v17 = v16;
        if ( v16 >= 0 )
        {
          if ( a5 )
            Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"GetProcessDump successful\r\n", 0x1BuLL);
          std::wstring::_Tidy_deallocate((__int64)v18);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x144,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)v18);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x143,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)v18);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v11);
  }
  return result;
}
