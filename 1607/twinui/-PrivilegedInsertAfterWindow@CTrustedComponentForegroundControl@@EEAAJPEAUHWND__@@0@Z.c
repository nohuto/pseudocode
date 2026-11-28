/*
 * XREFs of ?PrivilegedInsertAfterWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0@Z @ 0x18005C120
 * Callers:
 *     ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x18005AF90 (-InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?InsertAfterWindow@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@0@Z @ 0x18005C290 (-InsertAfterWindow@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrustedComponentForegroundControl::PrivilegedInsertAfterWindow(
        CTrustedComponentForegroundControl *this,
        HWND a2,
        HWND a3)
{
  CPrivilegedArrangementOperations *Ptr; // rcx
  int (*v4)(CPrivilegedArrangementOperations *__hidden, HWND, HWND); // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ptr = (CPrivilegedArrangementOperations *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
  v4 = *(int (**)(CPrivilegedArrangementOperations *__hidden, HWND, HWND))(*(_QWORD *)Ptr + 48LL);
  if ( v4 == CPrivilegedArrangementOperations::InsertAfterWindow )
    v5 = CPrivilegedArrangementOperations::InsertAfterWindow(Ptr, a2, a3);
  else
    v5 = ((__int64 (__fastcall *)(CPrivilegedArrangementOperations *, HWND, HWND))v4)(Ptr, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\trustedforegroundcontrol.cpp",
      (const char *)(unsigned int)v5,
      v8);
  return v6;
}
