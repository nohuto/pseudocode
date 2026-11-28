/*
 * XREFs of ??$make_unique_nothrow@VDesktopSingleViewShellExperiencePersonality@@AEAPEAVCSingleViewShellExperience@@@wil@@YA?AV?$unique_ptr@VDesktopSingleViewShellExperiencePersonality@@U?$default_delete@VDesktopSingleViewShellExperiencePersonality@@@wistd@@@wistd@@AEAPEAVCSingleViewShellExperience@@@Z @ 0x180046800
 * Callers:
 *     ?CreatePersonality@SingleViewShellExperienceEventHandler@@UEAAJPEAVCSingleViewShellExperience@@PEAV?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@@Z @ 0x1800467A0 (-CreatePersonality@SingleViewShellExperienceEventHandler@@UEAAJPEAVCSingleViewShellExperience@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

wistd::unique_ptr<DesktopSingleViewShellExperiencePersonality,wistd::default_delete<DesktopSingleViewShellExperiencePersonality> > *__fastcall wil::make_unique_nothrow<DesktopSingleViewShellExperiencePersonality,CSingleViewShellExperience * &>(
        wistd::unique_ptr<DesktopSingleViewShellExperiencePersonality,wistd::default_delete<DesktopSingleViewShellExperiencePersonality> > *result,
        CSingleViewShellExperience **<_Args_0>)
{
  DesktopSingleViewShellExperiencePersonality *v4; // rax
  CSingleViewShellExperience *v5; // rdx

  v4 = (DesktopSingleViewShellExperiencePersonality *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    v5 = *<_Args_0>;
    v4->__vftable = (DesktopSingleViewShellExperiencePersonality_vtbl *)DesktopSingleViewShellExperiencePersonality::`vftable';
    v4->m_experience = v5;
    v4->m_ntUserViewWrapper.ptr_ = 0LL;
    v4->m_sessionIdleDetector.ptr_ = 0LL;
    v4->m_sessionIdleDetectorCookie = 0;
  }
  else
  {
    v4 = 0LL;
  }
  result->_Myptr = v4;
  return result;
}
