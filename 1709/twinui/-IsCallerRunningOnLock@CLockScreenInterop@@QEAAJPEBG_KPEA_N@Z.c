/*
 * XREFs of ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x1801A7D5C
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::IsCallerRunningOnLock(
        CLockScreenInterop *this,
        const wchar_t *aumid,
        unsigned __int64 windowId,
        bool *isCallerOnLock)
{
  ILockAppHostLauncherInterop *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int callerOnLock; // [rsp+40h] [rbp+8h] BYREF

  *isCallerOnLock = 0;
  ptr = this->_lockLauncherInterop.ptr_;
  if ( ptr )
  {
    v6 = ptr->IsCallerOnLock(ptr, aumid, windowId, &callerOnLock);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x35u,
        "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        v6);
      return v7;
    }
    *isCallerOnLock = callerOnLock != 0;
  }
  return 0LL;
}
