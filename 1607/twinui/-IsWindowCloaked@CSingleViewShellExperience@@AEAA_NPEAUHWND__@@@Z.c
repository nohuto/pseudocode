/*
 * XREFs of ?IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z @ 0x180110C88
 * Callers:
 *     ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x1800FB430 (-IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z.c)
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x1801125D8 (-RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall CSingleViewShellExperience::IsWindowCloaked(CSingleViewShellExperience *this, HWND a2)
{
  char v2; // bl
  HRESULT WindowAttribute; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSingleViewShellExperience *pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = this;
  v2 = 1;
  if ( a2 )
  {
    LODWORD(pvAttribute) = 0;
    WindowAttribute = DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u);
    if ( WindowAttribute < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x49C,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)WindowAttribute);
    else
      return (_DWORD)pvAttribute != 0;
  }
  return v2;
}
