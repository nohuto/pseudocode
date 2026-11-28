/*
 * XREFs of ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x1801CA61C
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::IsCallerRunningOnLock(
        CLockScreenInterop *this,
        const wchar_t *aumid,
        unsigned __int64 windowId,
        bool *isCallerOnLock)
{
  ILockAppHostLauncherInterop *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // edi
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
        0x31u,
        "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        v6);
      return v7;
    }
    *isCallerOnLock = callerOnLock != 0;
  }
  return 0LL;
}
