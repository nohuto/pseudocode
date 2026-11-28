/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027C240
 * Callers:
 *     <none>
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18027CC90 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewUncloaking(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal,
        __int64 a3,
        const tagRECT *a4)
{
  int v4; // edx
  int v6; // r8d
  int v7; // edx
  int v8; // edx
  HRESULT v9; // eax
  const tagRECT *v11; // [rsp+20h] [rbp-28h]
  const tagRECT *v12; // [rsp+28h] [rbp-20h]
  const tagRECT *v13; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(_DWORD *)this->_showAnimation._id.Data4;
  v6 = 81;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          v6 = 79;
      }
      else
      {
        v6 = 77;
      }
    }
    else
    {
      v6 = 80;
    }
  }
  else
  {
    v6 = 78;
  }
  v9 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->SingleViewShellExperienceEventHandler::__vftable,
         v6 | 0x200000u,
         a4,
         v11,
         v12,
         v13,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x159u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v9);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)((char *)this - 48), 1);
  return 0LL;
}
