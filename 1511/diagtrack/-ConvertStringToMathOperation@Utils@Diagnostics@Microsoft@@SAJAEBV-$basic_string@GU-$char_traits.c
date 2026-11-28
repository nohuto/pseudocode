/*
 * XREFs of ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800779A4
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180050330 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800573D0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(wchar_t *String1, _DWORD *a2)
{
  wchar_t *v3; // rbx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = String1;
  if ( *((_QWORD *)String1 + 3) >= 8uLL )
    String1 = *(wchar_t **)String1;
  if ( !_wcsicmp(String1, L"add") )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v5 = v3;
  else
    v5 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v5, L"sub") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v6 = v3;
  else
    v6 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v6, L"multiply") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(wchar_t **)v3;
  if ( !_wcsicmp(v3, L"divide") )
  {
    *a2 = 4;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x11F,
           (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
           (const char *)0x490);
}
