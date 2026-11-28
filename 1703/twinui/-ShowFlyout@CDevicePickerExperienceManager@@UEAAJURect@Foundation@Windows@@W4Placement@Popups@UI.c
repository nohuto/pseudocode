/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180265210
 * Callers:
 *     <none>
 * Callees:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180010A4C (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802653BC (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802654A8 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(
        CDevicePickerExperienceManager *this,
        tagRECT *position,
        Windows::UI::Popups::Placement placement)
{
  CDevicePickerExperienceManager *v5; // rcx
  tagRECT v6; // xmm0
  tagRECT result; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rectPosition; // [rsp+40h] [rbp-38h] BYREF

  result = *position;
  v5 = (CDevicePickerExperienceManager *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  rectPosition.left = (int)*(float *)&result.left;
  rectPosition.top = (int)*(float *)&result.top;
  rectPosition.right = (int)(float)(*(float *)&result.right + *(float *)&result.left);
  rectPosition.bottom = (int)(float)(*(float *)&result.bottom + *(float *)&result.top);
  v6 = *CDevicePickerExperienceManager::_CalculatePopupRect(v5, &result, &rectPosition, placement, this->_hwndParent);
  this->_fAllowShowPopup = 1;
  this->_rectPopup = v6;
  CDevicePickerExperienceManager::_UpdateViewPosition(this);
  if ( this->_viewExperience._viewState == NotVisible )
  {
    CSingleViewShellExperience::Show(&this->_viewExperience, Maximize);
  }
  else if ( this->_viewExperience._viewState == 2 )
  {
    CSingleViewShellExperience::Uncloak(&this->_viewExperience);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  return 0LL;
}
