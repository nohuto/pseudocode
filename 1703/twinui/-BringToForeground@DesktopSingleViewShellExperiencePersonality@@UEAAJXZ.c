/*
 * XREFs of ?BringToForeground@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180011CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::BringToForeground(
        DesktopSingleViewShellExperiencePersonality *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this->m_ntUserViewWrapper.ptr_->SetForegroundWindow(this->m_ntUserViewWrapper.ptr_);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x95u,
      "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
      v1);
  return v2;
}
