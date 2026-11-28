/*
 * XREFs of ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180048CD4 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::OnViewUncloaking(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HWND v3; // rdi
  const char *v4; // r9
  const WCHAR *StringRawBuffer; // rax
  int v6; // ecx
  int v7; // edi
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  const tagRECT *v14; // r9
  HRESULT v15; // eax
  const tagRECT *v17; // [rsp+20h] [rbp-28h]
  const tagRECT *v18; // [rsp+28h] [rbp-20h]
  const tagRECT *v19; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       *(HSTRING *)&this->m_viewExperience._isViewStateChanging,
                       0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)&this->m_viewExperience._isViewStateChanging, 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x1A5u,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v4);
  }
  if ( this->m_shownEvent.addRemoveLock_.SRWLock_.Value )
    CSingleViewShellExperience::SetWindowBand(
      (CSingleViewShellExperience *)&this->SingleViewShellExperienceEventHandler,
      this->_showAnimation._id.Data1);
  v6 = *(_DWORD *)&this->_showAnimation._isAnimating;
  v7 = 92;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          v7 = 90;
      }
      else
      {
        v7 = 88;
      }
    }
    else
    {
      v7 = 91;
    }
  }
  else
  {
    v7 = 89;
  }
  v10 = 15LL;
  if ( this->_showAnimation._storyboardId == 3 )
  {
    v11 = *(_DWORD *)&this->_showAnimation._isAnimating;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
            v10 = 7LL;
        }
        else
        {
          v10 = 11LL;
        }
      }
      else
      {
        v10 = 13LL;
      }
    }
    else
    {
      v10 = 14LL;
    }
  }
  CSingleViewShellExperience::ShowBorder(
    (CSingleViewShellExperience *)&this->SingleViewShellExperienceEventHandler,
    v10,
    1LL,
    (unsigned int)v4);
  if ( this->_showAnimation._storyboardId == 3 )
  {
    if ( (int)DwmpBeginTransitionRequest(64LL) >= 0 )
      DwmpEndTransitionRequest(64LL);
    v15 = CExperienceManagerAnimationHelper::Begin(
            (CExperienceManagerAnimationHelper *)&this->m_params,
            (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->m_shownEvent.addRemoveLock_.SRWLock_.Value,
            v7 | 0x200000u,
            v14,
            v17,
            v18,
            v19,
            (const tagRECT *)this->_showAnimation._id.Data4);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1C9u,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v15);
  }
  return 0LL;
}
