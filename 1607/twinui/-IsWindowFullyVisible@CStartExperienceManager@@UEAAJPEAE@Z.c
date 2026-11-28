/*
 * XREFs of ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x1800FB430
 * Callers:
 *     ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADF0 (-IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z @ 0x180110C88 (-IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CStartExperienceManager::IsWindowFullyVisible(
        CStartExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  bool v2; // bl
  ExperienceManagerUtils *v5; // rcx
  HWND v6; // rax
  CSingleViewShellExperience *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( *((_DWORD *)this + 80) == 2 )
  {
    v5 = (ExperienceManagerUtils *)*((_QWORD *)this + 38);
    if ( v5 )
    {
      v6 = ExperienceManagerUtils::WindowFromViewWrapper(v5, a2);
      if ( v6 )
      {
        v2 = !CSingleViewShellExperience::IsWindowCloaked(v7, v6);
        goto LABEL_2;
      }
      v8 = 2147943800LL;
      v9 = 328LL;
    }
    else
    {
      v8 = 2147549183LL;
      v9 = 326LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v8,
      v10);
  }
LABEL_2:
  *(_BYTE *)a2 = v2;
  return 0LL;
}
