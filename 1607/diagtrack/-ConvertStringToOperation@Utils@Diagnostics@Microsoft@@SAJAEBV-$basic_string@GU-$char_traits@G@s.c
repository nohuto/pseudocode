/*
 * XREFs of ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E41F0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E7F80 (-Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E9A10 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EBAF0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EE0D0 (-Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToOperation(_QWORD *a1, _DWORD *a2)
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( !(unsigned int)_o__wcsicmp(a1) )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v4 = v3;
  else
    v4 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v4) )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v5 = v3;
  else
    v5 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v5) )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v6 = v3;
  else
    v6 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v6) )
  {
    *a2 = 4;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v7 = v3;
  else
    v7 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v7) )
  {
    *a2 = 5;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v8 = v3;
  else
    v8 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v8) )
  {
    *a2 = 6;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v9 = v3;
  else
    v9 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v9) )
  {
    *a2 = 7;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v10 = v3;
  else
    v10 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v10) )
  {
    *a2 = 8;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v11 = v3;
  else
    v11 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v11) )
  {
    *a2 = 9;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v12 = v3;
  else
    v12 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v12) )
  {
    *a2 = 10;
    return 0LL;
  }
  if ( v3[3] < 8uLL )
    v13 = v3;
  else
    v13 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v13) )
  {
    *a2 = 11;
    return 0LL;
  }
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3) )
  {
    *a2 = 12;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x245,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x490);
}
