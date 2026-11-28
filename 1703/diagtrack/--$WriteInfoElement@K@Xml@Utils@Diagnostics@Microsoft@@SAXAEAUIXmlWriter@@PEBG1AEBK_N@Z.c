/*
 * XREFs of ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18017C424
 * Callers:
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DumpPerformanceInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x18017C9C4 (-DumpPerformanceInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_SYST.c)
 *     ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364 (-DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM.c)
 *     ?DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18017DA14 (-DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_.c)
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1801850C0 (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  int v8; // eax
  int v9; // eax
  int *v10; // rcx
  int v11; // eax
  int v12; // eax
  __int128 v13; // [rsp+38h] [rbp-41h]
  __int128 v14; // [rsp+58h] [rbp-21h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h]
  int v16[2]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v16);
  if ( a5 )
  {
    *(_QWORD *)&v13 = 0x100000000LL;
    WORD4(v13) = 32;
    v14 = v13;
    v15 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v16,
                 L"0x",
                 2uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)appended, (__int64)&v14);
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v16);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(
         a1,
         0LL,
         L"name",
         0LL,
         a3);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = v16;
  if ( v17 >= 8 )
    v10 = *(int **)v16;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(
          a1,
          0LL,
          L"value",
          0LL,
          v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v12);
  std::wstring::_Tidy_deallocate_only((__int64)v16);
}
