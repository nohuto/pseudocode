/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x180380484
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$14 @ 0x1801F7187 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$14.c)
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$15 @ 0x1801F719A (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$15.c)
 *     ??1CCortanaExperienceManager@@UEAA@XZ @ 0x18035B51C (--1CCortanaExperienceManager@@UEAA@XZ.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$17 @ 0x18035B995 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$17.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$18 @ 0x18035B9A8 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$18.c)
 *     ??1CStartExperienceManager@@UEAA@XZ @ 0x18035E800 (--1CStartExperienceManager@@UEAA@XZ.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$14 @ 0x18035EC4C (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$14.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$15 @ 0x18035EC5F (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$15.c)
 *     ??1CJumpViewExperienceManager@@UEAA@XZ @ 0x18036419C (--1CJumpViewExperienceManager@@UEAA@XZ.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$11 @ 0x180364443 (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$11.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$12 @ 0x180364456 (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$12.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1803720F4 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     _CSharePickerExperienceManager::_CSharePickerExperienceManager_::_1_::dtor$7 @ 0x1803721F2 (_CSharePickerExperienceManager--_CSharePickerExperienceManager_--_1_--dtor$7.c)
 *     _CSharePickerExperienceManager::_CSharePickerExperienceManager_::_1_::dtor$8 @ 0x180372205 (_CSharePickerExperienceManager--_CSharePickerExperienceManager_--_1_--dtor$8.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x180373F44 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$5 @ 0x18037408A (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$5.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x18037409D (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18037C860 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$5 @ 0x18037C9A8 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$5.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$6 @ 0x18037C9BB (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  volatile int **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile int **)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    DestroyWindow(*(HWND *)(v2 + 24));
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(v1);
}
