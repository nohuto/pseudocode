/*
 * XREFs of ?GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18017FB28
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404 (-DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$c.c)
 *     ?DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@0PEAVCWideStringStream@23@@Z @ 0x18017F974 (-DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::GetDumpFilePath(
        __int64 a1,
        void **a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD v12[6]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( *(_QWORD *)(a3 + 16) )
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v12);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v12,
                   L"processdump_",
                   0xCuLL);
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v8 = (unsigned __int16 *)a3;
      else
        v8 = *(unsigned __int16 **)a3;
      v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v8, *(_QWORD *)(a3 + 16));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L".dmp", 4uLL);
      std::wstring::operator=((void **)a3, a2);
      v10 = Microsoft::Diagnostics::Utils::String::AppendPath((_QWORD *)a3, v12);
      v11 = v10;
      if ( v10 >= 0 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2A6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy_deallocate_only((__int64)v12);
        result = v11;
      }
    }
    else
    {
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           a4);
  }
  return result;
}
