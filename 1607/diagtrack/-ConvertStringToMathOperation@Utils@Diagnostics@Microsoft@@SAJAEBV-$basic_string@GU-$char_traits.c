/*
 * XREFs of ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800E3474
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E41F0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EBAF0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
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
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3) )
  {
    *a2 = 4;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1D7,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x490);
}
