/*
 * XREFs of ?get_HostRawElementProvider@JointResizeAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1802D6690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall JointResizeAcc::get_HostRawElementProvider(JointResizeAcc *this, IRawElementProviderSimple **retVal)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v2 = UiaHostProviderFromHwnd(this->_hwnd, retVal);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x53u, "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v2);
  return v3;
}
