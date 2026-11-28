/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1801C5DA0
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
      0x3Au,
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
      0x3Bu,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      v5);
    return v3;
  }
  return 0LL;
}
