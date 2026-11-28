/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800979A0
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x180099F18 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z.c)
 *     ??$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18018F8F8 (--$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x1801A9EFC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z.c)
 *     ?WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_WIN32_FIND_DATAW@@@Z @ 0x1801AA1E0 (-WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  int *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v15[2]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  v8 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const unsigned __int16 **)a4;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v15, a4, v8);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)a1 + 216LL))(a1, 0LL, a2, 0LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      67LL,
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
      68LL,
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
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      71LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)(unsigned int)v13);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
