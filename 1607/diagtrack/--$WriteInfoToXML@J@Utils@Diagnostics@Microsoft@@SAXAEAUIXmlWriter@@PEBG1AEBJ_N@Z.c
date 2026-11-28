/*
 * XREFs of ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18011F4CC
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x180120598 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 *     ?DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180120C60 (-DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXT.c)
 *     ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180129D68 (-WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(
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
  int v13[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v13);
  Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v13, *a4);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      414LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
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
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      415LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = v13;
  if ( v14 >= 8 )
    v9 = *(int **)v13;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(
          a1,
          0LL,
          L"value",
          0LL,
          v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      416LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      418LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v11);
  return std::wstring::_Tidy(v13, 1, 0LL);
}
