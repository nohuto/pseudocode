/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x18027EE48
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$14 @ 0x18013BC06 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$14.c)
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$15 @ 0x18013BC19 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$15.c)
 *     ??1CStartExperienceManager@@UEAA@XZ @ 0x18025FAC0 (--1CStartExperienceManager@@UEAA@XZ.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$14 @ 0x18025FDF7 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$14.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$15 @ 0x18025FE0A (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$15.c)
 *     ??1CJumpViewExperienceManager@@UEAA@XZ @ 0x180265C8C (--1CJumpViewExperienceManager@@UEAA@XZ.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$11 @ 0x180265EBF (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$11.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$12 @ 0x180265ED2 (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$12.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18026FD74 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$5 @ 0x18026FEE4 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$5.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x18026FEF7 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18027A318 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$5 @ 0x18027A460 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$5.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$6 @ 0x18027A473 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow> *p_m_dummyWindowDWMListener; // rbx
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx

  p_m_dummyWindowDWMListener = &this->m_dummyWindowDWMListener;
  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( ptr )
    DestroyWindow(ptr->_hwnd);
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)p_m_dummyWindowDWMListener);
}
