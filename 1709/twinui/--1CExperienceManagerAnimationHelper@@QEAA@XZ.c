/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x180263C14
 * Callers:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18024EB84 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$5 @ 0x18024ECF4 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$5.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x18024ED07 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     ??_GCMiracastControllerExperienceManager@@UEAAPEAXI@Z @ 0x180257B20 (--_GCMiracastControllerExperienceManager@@UEAAPEAXI@Z.c)
 *     _CMiracastControllerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x180257C03 (_CMiracastControllerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$5.c)
 *     _CMiracastControllerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$6 @ 0x180257C16 (_CMiracastControllerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$6.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180259458 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$5 @ 0x1802595A0 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$5.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$6 @ 0x1802595B3 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803443D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  CExperienceManagerAnimationHelper::DummyWindow *v3; // rcx

  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( ptr )
    DestroyWindow(ptr->_hwnd);
  v3 = this->m_dummyWindowDWMListener.ptr_;
  if ( v3 )
  {
    this->m_dummyWindowDWMListener.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *)v3);
  }
}
