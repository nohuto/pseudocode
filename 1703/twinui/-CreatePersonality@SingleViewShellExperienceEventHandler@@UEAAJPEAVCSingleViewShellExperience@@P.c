/*
 * XREFs of ?CreatePersonality@SingleViewShellExperienceEventHandler@@UEAAJPEAVCSingleViewShellExperience@@PEAV?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@@Z @ 0x1800467A0
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ??$make_unique_nothrow@VDesktopSingleViewShellExperiencePersonality@@AEAPEAVCSingleViewShellExperience@@@wil@@YA?AV?$unique_ptr@VDesktopSingleViewShellExperiencePersonality@@U?$default_delete@VDesktopSingleViewShellExperiencePersonality@@@wistd@@@wistd@@AEAPEAVCSingleViewShellExperience@@@Z @ 0x180046800 (--$make_unique_nothrow@VDesktopSingleViewShellExperiencePersonality@@AEAPEAVCSingleViewShellExpe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SingleViewShellExperienceEventHandler::CreatePersonality(
        SingleViewShellExperienceEventHandler *this,
        CSingleViewShellExperience *sender,
        wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality> > *personality)
{
  wistd::unique_ptr<DesktopSingleViewShellExperiencePersonality,wistd::default_delete<DesktopSingleViewShellExperiencePersonality> > *unique; // rax
  SingleViewShellExperiencePersonality *Myptr; // rdi
  SingleViewShellExperiencePersonality *v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  CSingleViewShellExperience *v9; // [rsp+38h] [rbp+10h] BYREF
  wistd::unique_ptr<DesktopSingleViewShellExperiencePersonality,wistd::default_delete<DesktopSingleViewShellExperiencePersonality> > v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = sender;
  unique = wil::make_unique_nothrow<DesktopSingleViewShellExperiencePersonality,CSingleViewShellExperience * &>(
             &v10,
             &v9);
  Myptr = unique->_Myptr;
  unique->_Myptr = 0LL;
  v6 = personality->_Myptr;
  if ( Myptr != personality->_Myptr )
  {
    if ( v6 )
      ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))v6->~SingleViewShellExperiencePersonality)(
        v6,
        1LL);
    personality->_Myptr = Myptr;
  }
  if ( v10._Myptr )
    ((void (__fastcall *)(DesktopSingleViewShellExperiencePersonality *, __int64))v10._Myptr->~DesktopSingleViewShellExperiencePersonality)(
      v10._Myptr,
      1LL);
  if ( personality->_Myptr )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xE3u,
    "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    -2147024882);
  return 2147942414LL;
}
