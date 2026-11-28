/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4MathOperator@Filters@34@@Z @ 0x1800FAEB4
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FC000 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180103960 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(const wchar_t *a1, _DWORD *a2)
{
  const wchar_t *v3; // rbx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  if ( !_o__wcsicmp(a1, L"add") )
  {
    *a2 = 1;
    return 0LL;
  }
  v4 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v4 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v4, L"sub") )
  {
    *a2 = 2;
    return 0LL;
  }
  v5 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v5, L"multiply") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v3, L"divide") )
  {
    *a2 = 4;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x7C,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x490);
}
