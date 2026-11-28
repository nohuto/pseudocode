/*
 * XREFs of ?GetAccessibleName@CMultitaskingViewFrameElement@@UEAAJPEAPEAG@Z @ 0x18032C090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetAccessibleName(
        CMultitaskingViewFrameElement *this,
        wchar_t **ppszName)
{
  int v3; // ebx
  unsigned int v4; // edx
  WCHAR szTitle[264]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]

  if ( !GetWindowTextW(this->_hwndFrame, szTitle, 260) )
  {
    v3 = -2147023728;
    v4 = 509;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = SHStrDupW(szTitle, ppszName);
  if ( v3 < 0 )
  {
    v4 = 510;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
