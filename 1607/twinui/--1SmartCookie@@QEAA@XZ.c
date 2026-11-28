/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x1802BC028
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1801F7A37 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1801F7A47 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1801F7A5A (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1801F7A6D (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     ??1CApplicationViewManager@@EEAA@XZ @ 0x1802BBB4C (--1CApplicationViewManager@@EEAA@XZ.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$2 @ 0x1802BBDFC (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$2.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$3 @ 0x1802BBE0F (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$3.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x180351D10 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x180351D20 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x180351E10 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     _EnterpriseChromeManager::_EnterpriseChromeManager_::_1_::dtor$2 @ 0x180351EC9 (_EnterpriseChromeManager--_EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::_EnterpriseChromeManager_::_1_::dtor$3 @ 0x180351ED9 (_EnterpriseChromeManager--_EnterpriseChromeManager_--_1_--dtor$3.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1803720F4 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     _CSharePickerExperienceManager::_CSharePickerExperienceManager_::_1_::dtor$4 @ 0x1803721BC (_CSharePickerExperienceManager--_CSharePickerExperienceManager_--_1_--dtor$4.c)
 *     ??1JointResize@@UEAA@XZ @ 0x1803DAD74 (--1JointResize@@UEAA@XZ.c)
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1804B1EBC (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1804B1FE6 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1804B1FF6 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1804B2009 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1804B201C (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     ??1SurfaceHubPositioner@@UEAA@XZ @ 0x1804FEF14 (--1SurfaceHubPositioner@@UEAA@XZ.c)
 *     _SurfaceHubPositioner::_SurfaceHubPositioner_::_1_::dtor$5 @ 0x1804FEFFA (_SurfaceHubPositioner--_SurfaceHubPositioner_--_1_--dtor$5.c)
 *     _SurfaceHubPositioner::_SurfaceHubPositioner_::_1_::dtor$6 @ 0x1804FF00D (_SurfaceHubPositioner--_SurfaceHubPositioner_--_1_--dtor$6.c)
 *     _SurfaceHubPositioner::_SurfaceHubPositioner_::_1_::dtor$7 @ 0x1804FF020 (_SurfaceHubPositioner--_SurfaceHubPositioner_--_1_--dtor$7.c)
 *     ??_EScreenManager@@UEAAPEAXI@Z @ 0x18052A820 (--_EScreenManager@@UEAAPEAXI@Z.c)
 *     ??_EWindowArrangementView@@UEAAPEAXI@Z @ 0x18052F630 (--_EWindowArrangementView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801364D8 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1802BCEC8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  SmartCookie::Unregister(this);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this,
    v2);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this,
    v3);
}
