/*
 * XREFs of ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E68B4
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6208 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6600 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(
        unsigned __int64 *a1,
        unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-58h]
  void *v12[6]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( *((_QWORD *)a2 + 2) )
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v12);
      v5 = (unsigned __int16 *)(a1 + 2);
      if ( a1[5] >= 8 )
        v5 = *(unsigned __int16 **)v5;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v12,
                   v5,
                   a1[4]);
      v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"processdump_", 0xCuLL);
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v8 = a2;
      else
        v8 = *(unsigned __int16 **)a2;
      v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v8, *((_QWORD *)a2 + 2));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L".dmp", 4uLL);
      std::wstring::operator=((__int64)a2, (__int64)v12);
      std::wstring::_Tidy(v12, 1, 0LL);
      result = 0LL;
    }
    else
    {
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      566LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v11);
    return v11;
  }
  return result;
}
