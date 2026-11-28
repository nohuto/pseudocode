/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x180136DC8
 * Callers:
 *     ?Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180137DF0 (-Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInf.c)
 *     ?Parse@CFileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013BC80 (-Parse@CFileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013DE60 (-Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FFE0 (-Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801423A0 (-Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErr.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( !(unsigned int)_o__wcsicmp(a1, L"equal") )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v4 = v3;
  else
    v4 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v4, L"notequal") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v5 = v3;
  else
    v5 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v5, L"greaterthan") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v6 = v3;
  else
    v6 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v6, L"lessthan") )
  {
    *a2 = 4;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v7 = v3;
  else
    v7 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v7, L"greaterthanequal") )
  {
    *a2 = 5;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v8 = v3;
  else
    v8 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v8, L"lessthanequal") )
  {
    *a2 = 6;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v9 = v3;
  else
    v9 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v9, L"regex") )
  {
    *a2 = 7;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v10 = v3;
  else
    v10 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v10, L"notregex") )
  {
    *a2 = 8;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v11 = v3;
  else
    v11 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v11, L"like") )
  {
    *a2 = 9;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v12 = v3;
  else
    v12 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v12, L"notlike") )
  {
    *a2 = 10;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v13 = v3;
  else
    v13 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v13, L"exists") )
  {
    *a2 = 11;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v14 = v3;
  else
    v14 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v14, L"notexists") )
  {
    *a2 = 12;
    return 0LL;
  }
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3, L"in") )
  {
    *a2 = 13;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xD2,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x490);
}
