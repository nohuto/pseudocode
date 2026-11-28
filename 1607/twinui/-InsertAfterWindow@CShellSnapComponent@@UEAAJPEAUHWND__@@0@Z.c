/*
 * XREFs of ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x18005AF90
 * Callers:
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A57C (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?PrivilegedInsertAfterWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0@Z @ 0x18005C120 (-PrivilegedInsertAfterWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::InsertAfterWindow(CShellSnapComponent *this, HWND a2, HWND a3)
{
  __int64 (__fastcall *v3)(CTrustedComponentForegroundControl *__hidden, HWND, HWND); // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v5 = -2147019873;
    v7 = 470LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v5,
      v8);
    return v5;
  }
  v3 = *(__int64 (__fastcall **)(CTrustedComponentForegroundControl *__hidden, HWND, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                                          + 72LL);
  if ( v3 == CTrustedComponentForegroundControl::PrivilegedInsertAfterWindow )
    v4 = CTrustedComponentForegroundControl::PrivilegedInsertAfterWindow(
           CShellSnapComponent::s_spTrustedComponentForegroundControl,
           a2,
           a3);
  else
    v4 = v3(CShellSnapComponent::s_spTrustedComponentForegroundControl, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 471LL;
    goto LABEL_9;
  }
  return v5;
}
