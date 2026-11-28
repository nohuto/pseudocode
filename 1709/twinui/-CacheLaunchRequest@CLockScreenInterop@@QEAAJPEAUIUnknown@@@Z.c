/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1801A39A0
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::CacheLaunchRequest(CLockScreenInterop *this, IUnknown *cachedRequest)
{
  ILockAppHostLauncherInterop *ptr; // rcx
  unsigned int v3; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_lockLauncherInterop.ptr_;
  if ( !ptr )
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Eu,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      -2147467259);
    return v3;
  }
  v5 = ptr->QueueLaunchUri(ptr, cachedRequest);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Fu,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      v5);
    return v3;
  }
  return 0LL;
}
