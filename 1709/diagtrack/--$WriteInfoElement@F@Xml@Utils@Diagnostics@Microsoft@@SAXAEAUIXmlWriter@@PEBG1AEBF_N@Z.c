/*
 * XREFs of ??$WriteInfoElement@F@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z @ 0x180192FB8
 * Callers:
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180194BDC (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@F@Z @ 0x180192D64 (--$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<short>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4)
{
  char *v6; // rax
  int v7; // eax
  int v8; // eax
  int *v9; // rcx
  int v10; // eax
  int v11; // eax
  char v13[32]; // [rsp+40h] [rbp-68h] BYREF
  int v14[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v14);
  LOWORD(a4) = *a4;
  v6 = std::wstring::wstring(v13, L"%hd");
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
    (Microsoft::Diagnostics::WideStringStream *)v14,
    (const wchar_t *)v6,
    (__int16)a4);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      67LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, const char *))(*(_QWORD *)a1 + 56LL))(
         a1,
         0LL,
         L"name",
         0LL,
         L"int16");
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      68LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = v14;
  if ( v15 >= 8 )
    v9 = *(int **)v14;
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
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      71LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v11);
  return std::wstring::_Tidy_deallocate((__int64)v14);
}
