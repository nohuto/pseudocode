/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180263C4C
 * Callers:
 *     ?OnViewCloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802581E0 (-OnViewCloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180258570 (-OnViewUncloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180263C84 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180263C84.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::Begin(
        CExperienceManagerAnimationHelper *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pViewWrapper,
        DWMTRANSITION_TARGET target,
        const tagRECT *a4)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  const tagRECT *v7; // [rsp+20h] [rbp-28h]
  const tagRECT *v8; // [rsp+28h] [rbp-20h]
  const tagRECT *v9; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CExperienceManagerAnimationHelper::Begin(this, pViewWrapper, target, a4, v7, v8, v9, 0LL);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x63u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      v4);
  return v5;
}
