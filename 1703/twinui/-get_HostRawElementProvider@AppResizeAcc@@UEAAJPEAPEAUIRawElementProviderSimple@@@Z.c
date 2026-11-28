/*
 * XREFs of ?get_HostRawElementProvider@AppResizeAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180471830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppResizeAcc::get_HostRawElementProvider(AppResizeAcc *this, IRawElementProviderSimple **retVal)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v2 = UiaHostProviderFromHwnd(this->_hwnd, retVal);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x6Cu, "shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp", v2);
  return v3;
}
