/*
 * XREFs of ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144
 * Callers:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$5 @ 0x18010FEE0 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$5.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$1 @ 0x18011011C (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$1 @ 0x180110242 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$0 @ 0x1801102B5 (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$4 @ 0x18011151C (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$4.c)
 *     ??1?$unordered_map@K_NU?$hash@K@utl@@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@@utl@@QEAA@XZ @ 0x1801604A4 (--1-$unordered_map@K_NU-$hash@K@utl@@U-$equal_to@K@2@V-$allocator@U-$pair@$$CBK_N@utl@@@2@@utl@@.c)
 *     __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::dtor$20 @ 0x18017ED3F (__lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator()_--_1_--dtor$20.c)
 *     ??1CBamThrottleSettings@@UEAA@XZ @ 0x1801CB058 (--1CBamThrottleSettings@@UEAA@XZ.c)
 *     _EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread_::_1_::dtor$0 @ 0x1802386EC (_EnterpriseChromeServiceProvider--StartEnterpriseChromeManagerThread_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$1 @ 0x1802E1198 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$1.c)
 *     _BindCtx_AddObjectParam_::_1_::dtor$0 @ 0x180342554 (_BindCtx_AddObjectParam_--_1_--dtor$0.c)
 *     _CAppInstanceView::_SelectFileItem_::_1_::dtor$0 @ 0x1803536D2 (_CAppInstanceView--_SelectFileItem_--_1_--dtor$0.c)
 *     _BindCtx_AddObjectParam_::_1_::dtor$0_0 @ 0x18036079E (_BindCtx_AddObjectParam_--_1_--dtor$0_0.c)
 *     _BindCtx_AddObjectParam_::_1_::dtor$0_1 @ 0x180368D6B (_BindCtx_AddObjectParam_--_1_--dtor$0_1.c)
 *     _BindCtx_AddObjectParam_::_1_::dtor$0_2 @ 0x180371E34 (_BindCtx_AddObjectParam_--_1_--dtor$0_2.c)
 *     _BindCtx_AddObjectParam_::_1_::dtor$0_3 @ 0x180377A5D (_BindCtx_AddObjectParam_--_1_--dtor$0_3.c)
 *     _CAgileObjectContainer::CreateInstance_ISplashScreenUI__::_1_::dtor$0 @ 0x18040A05C (_CAgileObjectContainer--CreateInstance_ISplashScreenUI__--_1_--dtor$0.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$7 @ 0x18044E4A9 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$7.c)
 *     _ScaleFactorCache::ScheduleScaleFactorUpdate_::_1_::dtor$0 @ 0x180498B53 (_ScaleFactorCache--ScheduleScaleFactorUpdate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *ptr, const std::nothrow_t *__formal)
{
  ??3@YAXPEAX@Z_0(ptr);
}
