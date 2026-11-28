/*
 * XREFs of ?SetIsDismissed@UAPViewWrapper@@UEAAJE@Z @ 0x1800534E0
 * Callers:
 *     _lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_::operator() @ 0x1800B3E28 (_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_--operator().c)
 * Callees:
 *     ?SetSplashScreenDismissed@ViewManagerBridge@@UEAAXPEAUIUnknown@@_N@Z @ 0x180053830 (-SetSplashScreenDismissed@ViewManagerBridge@@UEAAXPEAUIUnknown@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UAPViewWrapper::SetIsDismissed(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rdi
  _BOOL8 v5; // r8
  struct IUnknown *Ptr; // rdx
  ViewManagerBridge *v7; // rcx
  void (__fastcall *v8)(ViewManagerBridge *__hidden, struct IUnknown *, bool); // rax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = this - 30;
  AcquireSRWLockExclusive(this - 30);
  Ptr = (struct IUnknown *)this[-28].Ptr;
  if ( Ptr )
  {
    if ( a2 != BYTE4(this[3].Ptr) )
    {
      BYTE4(this[3].Ptr) = a2;
      LOBYTE(v5) = a2 != 0;
      v7 = (ViewManagerBridge *)*((_QWORD *)this[-31].Ptr + 53);
      v8 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, bool))(*(_QWORD *)v7 + 112LL);
      if ( v8 == ViewManagerBridge::SetSplashScreenDismissed )
        ViewManagerBridge::SetSplashScreenDismissed(v7, Ptr, v5);
      else
        v8(v7, Ptr, v5);
    }
    v9 = 0;
  }
  else
  {
    v9 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
      (const char *)0x8007139FLL,
      -2);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v9;
}
