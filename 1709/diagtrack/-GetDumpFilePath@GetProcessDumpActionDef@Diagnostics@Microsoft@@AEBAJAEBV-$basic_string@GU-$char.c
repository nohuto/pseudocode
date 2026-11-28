/*
 * XREFs of ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801922E4
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180191B94 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x18019211C (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD v12[6]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( *(_QWORD *)(a3 + 16) )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v12);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v12,
                   L"processdump_",
                   0xCuLL);
      v8 = (const unsigned __int16 *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v8 = *(const unsigned __int16 **)a3;
      v9 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v8, *(_QWORD *)(a3 + 16));
      Microsoft::Diagnostics::WideStringStream::AppendString(v9, L".dmp", 4uLL);
      std::wstring::operator=((char *)a3, a2);
      v10 = Microsoft::Diagnostics::Utils::String::AppendPath((_QWORD *)a3, v12);
      v11 = v10;
      if ( v10 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1A4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy_deallocate((__int64)v12);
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
                           (void *)0x1A8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           a4);
  }
  return result;
}
