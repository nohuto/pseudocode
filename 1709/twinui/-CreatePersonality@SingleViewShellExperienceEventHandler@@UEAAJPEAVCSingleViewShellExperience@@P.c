/*
 * XREFs of ?CreatePersonality@SingleViewShellExperienceEventHandler@@UEAAJPEAVCSingleViewShellExperience@@PEAV?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@@Z @ 0x1800817E0
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SingleViewShellExperienceEventHandler::CreatePersonality(
        SingleViewShellExperienceEventHandler *this,
        SingleViewShellExperiencePersonality_vtbl *sender,
        wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality> > *personality)
{
  SingleViewShellExperiencePersonality *v5; // rax
  SingleViewShellExperiencePersonality *v6; // rbx
  SingleViewShellExperiencePersonality *Myptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (SingleViewShellExperiencePersonality *)operator new(0x28uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1].__vftable = sender;
    v5->__vftable = (SingleViewShellExperiencePersonality_vtbl *)DesktopSingleViewShellExperiencePersonality::`vftable';
    v5[2].__vftable = 0LL;
    v5[3].__vftable = 0LL;
    LODWORD(v5[4].__vftable) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  Myptr = personality->_Myptr;
  if ( v6 != personality->_Myptr )
  {
    if ( Myptr )
      ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))Myptr->~SingleViewShellExperiencePersonality)(
        Myptr,
        1LL);
    personality->_Myptr = v6;
  }
  if ( personality->_Myptr )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xE3u,
    "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    -2147024882);
  return 2147942414LL;
}
