/*
 * XREFs of ?MaximizeWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@@Z @ 0x180503720
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::MaximizeWindow(CShellSnapComponent *this, HWND a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v2 = -2147019873;
    v3 = 463LL;
    v4 = 2147947423LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v4);
    return v2;
  }
  v5 = (*(__int64 (__fastcall **)(CTrustedComponentForegroundControl *, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                             + 64LL))(
         CShellSnapComponent::s_spTrustedComponentForegroundControl,
         a2);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = (unsigned int)v5;
    v3 = 464LL;
    goto LABEL_5;
  }
  return v2;
}
