/*
 * XREFs of ?DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@0PEAVCWideStringStream@23@@Z @ 0x18017F974
 * Callers:
 *     ?Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080C20 (-Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 *     ?GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18017FB28 (-GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByPID(
        Microsoft::Diagnostics::CGetProcessDumpActionDef *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::CScenarioInst *a3,
        const void **a4,
        Microsoft::Diagnostics::CWideStringStream *a5)
{
  __int64 v8; // rcx
  DWORD v9; // esi
  const char *v10; // r9
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v13; // ebx
  unsigned __int16 **v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int16 *v17[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::wstring::wstring((const void **)v17, a4);
    Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers((__int64)a3, (void **)v17);
    v9 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v17);
    if ( v9 )
    {
      DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpActionDef::GetDumpFilePath(v8, a2, v17);
      v13 = DumpFilePath;
      if ( DumpFilePath >= 0 )
      {
        v14 = v17;
        if ( v17[3] >= (unsigned __int16 *)8 )
          v14 = (unsigned __int16 **)v17[0];
        v15 = Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess(this, v9, (const WCHAR *)v14, a3, a5);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( a5 )
            Microsoft::Diagnostics::CWideStringStream::AppendString(a5, L"GetProcessDump successful\r\n", 0x1BuLL);
          std::wstring::_Tidy_deallocate_only((__int64)v17);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1D9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate_only((__int64)v17);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::_Tidy_deallocate_only((__int64)v17);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate_only((__int64)v17);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v10);
  }
  return result;
}
