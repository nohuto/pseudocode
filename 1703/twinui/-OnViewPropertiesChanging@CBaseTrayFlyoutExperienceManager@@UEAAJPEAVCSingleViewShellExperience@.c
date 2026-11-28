/*
 * XREFs of ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027C090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x18027C498 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_trayItemRect.left = (int)sender->_desiredSize.Width;
  this->_trayItemRect.top = (int)sender->_desiredSize.Height;
  v4 = CBaseTrayFlyoutExperienceManager::PositionFlyoutCore((CBaseTrayFlyoutExperienceManager *)((char *)this - 48));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)&this->_hideAnimation._isAnimating;
    if ( v7 )
      (*(void (__fastcall **)(__int64, CSingleViewShellExperience *))(*(_QWORD *)v7 + 16LL))(v7, sender);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Bu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4);
    return v5;
  }
}
