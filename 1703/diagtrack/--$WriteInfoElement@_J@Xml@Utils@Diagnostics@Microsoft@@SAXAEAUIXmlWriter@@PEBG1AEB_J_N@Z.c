/*
 * XREFs of ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18017C668
 * Callers:
 *     ?DumpPerformanceInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x18017C9C4 (-DumpPerformanceInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_SYST.c)
 *     ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364 (-DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM.c)
 *     ?DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18017DA14 (-DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_.c)
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1801850C0 (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18017C1D0 (--$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v7; // rbx
  const void **v8; // rax
  int v9; // eax
  int v10; // eax
  int *v11; // rcx
  int v12; // eax
  int v13; // eax
  const void *Src; // [rsp+40h] [rbp-78h] BYREF
  int v15[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v15);
  v7 = *a4;
  v8 = std::wstring::wstring(&Src, L"%lld");
  Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned __int64>(
    (Microsoft::Diagnostics::CWideStringStream *)v15,
    (wchar_t *)v8,
    v7);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(
          a1,
          0LL,
          L"name",
          0LL,
          a3);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = v15;
  if ( v16 >= 8 )
    v11 = *(int **)v15;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(
          a1,
          0LL,
          L"value",
          0LL,
          v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate_only((__int64)v15);
}
