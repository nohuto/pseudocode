/*
 * XREFs of ??$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18017C2B0
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364 (-DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM.c)
 *     ?DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18017DA14 (-DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_.c)
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1801850C0 (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  int v7; // eax
  int v8; // eax
  int *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v12);
  Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v12, *a4);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(
         a1,
         0LL,
         L"name",
         0LL,
         a3);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = v12;
  if ( v13 >= 8 )
    v9 = *(int **)v12;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(
          a1,
          0LL,
          L"value",
          0LL,
          v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v11);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
}
