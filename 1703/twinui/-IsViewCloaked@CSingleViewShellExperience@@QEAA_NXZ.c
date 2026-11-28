/*
 * XREFs of ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180010BB0
 * Callers:
 *     ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x180040C50 (-IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsViewVisible@DesktopSingleViewShellExperiencePersonality@@UEAAJPEA_N@Z @ 0x180011C90 (-IsViewVisible@DesktopSingleViewShellExperiencePersonality@@UEAAJPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSingleViewShellExperience::IsViewCloaked(CSingleViewShellExperience *this)
{
  char v1; // di
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  HRESULT (__fastcall *IsViewVisible)(struct DesktopSingleViewShellExperiencePersonality *, bool *); // rax
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isVisible; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  if ( this->_viewWrapper.ptr_ )
  {
    Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
    IsViewVisible = Myptr->IsViewVisible;
    if ( IsViewVisible == DesktopSingleViewShellExperiencePersonality::IsViewVisible )
      v4 = DesktopSingleViewShellExperiencePersonality::IsViewVisible(Myptr, &isVisible);
    else
      v4 = IsViewVisible(Myptr, &isVisible);
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xCDu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v4);
    else
      return !isVisible;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147418113);
  }
  return v1;
}
