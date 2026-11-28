/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x1800FAF84
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FC000 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FFE10 (-Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801016F0 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180103960 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 *     ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180105CE0 (-Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorI.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(const wchar_t *a1, _DWORD *a2)
{
  const wchar_t *v3; // rbx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  if ( !_o__wcsicmp(a1, L"equal") )
  {
    *a2 = 1;
    return 0LL;
  }
  v4 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v4 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v4, L"notequal") )
  {
    *a2 = 2;
    return 0LL;
  }
  v5 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v5, L"greaterthan") )
  {
    *a2 = 3;
    return 0LL;
  }
  v6 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v6 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v6, L"lessthan") )
  {
    *a2 = 4;
    return 0LL;
  }
  v7 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v7 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v7, L"greaterthanequal") )
  {
    *a2 = 5;
    return 0LL;
  }
  v8 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v8 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v8, L"lessthanequal") )
  {
    *a2 = 6;
    return 0LL;
  }
  v9 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v9 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v9, L"regex") )
  {
    *a2 = 7;
    return 0LL;
  }
  v10 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v10 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v10, L"notregex") )
  {
    *a2 = 8;
    return 0LL;
  }
  v11 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v11 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v11, L"like") )
  {
    *a2 = 9;
    return 0LL;
  }
  v12 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v12 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v12, L"notlike") )
  {
    *a2 = 10;
    return 0LL;
  }
  v13 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v13 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v13, L"exists") )
  {
    *a2 = 11;
    return 0LL;
  }
  v14 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v14 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v14, L"notexists") )
  {
    *a2 = 12;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v3, L"in") )
  {
    *a2 = 13;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xC6,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x490);
}
