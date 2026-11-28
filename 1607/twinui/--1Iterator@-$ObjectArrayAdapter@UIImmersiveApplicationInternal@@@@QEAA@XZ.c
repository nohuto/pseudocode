/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@XZ @ 0x1800D5F98
 * Callers:
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$6 @ 0x1801EF26A (_CApplicationManager--_HandleViewCreation_SynchronizeInitialPosition_--_1_--dtor$6.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f77561c51____::_1_::dtor$0 @ 0x1801F23DF (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f77561c51____--_1.c)
 *     _CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons_::_1_::dtor$2 @ 0x1801F2469 (_CFrameApplicationPresentation--SynchronizeWindowTitleAndButtons_--_1_--dtor$2.c)
 *     _CFrameApplicationPresentation::RuntimeClassInitialize_::_1_::dtor$6 @ 0x1801F257A (_CFrameApplicationPresentation--RuntimeClassInitialize_--_1_--dtor$6.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_50b3f89cea81ac99891e676c02ace6a0__0__std::allocator_std::_Func_class_void_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$1 @ 0x1801F25EF (_std--_Func_impl_std--_Callable_obj__lambda_50b3f89cea81ac99891e676c02ace6a0__0__st_ea_1801F25EF.c)
 *     _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$8 @ 0x1801F2C30 (_CAppViewManager--_GetMostRecentlyUsedViewForApp_--_1_--dtor$8.c)
 *     _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$9 @ 0x1801F2C3C (_CAppViewManager--_GetMostRecentlyUsedViewForApp_--_1_--dtor$9.c)
 *     _CApplicationManager::TerminateApplication_::_1_::dtor$4 @ 0x1802923D1 (_CApplicationManager--TerminateApplication_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1802D9689 (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_6e78acd6cdb03808e36747500fc72462____::_1_::dtor$1 @ 0x1804B17C7 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_6e78acd6cdb03808e3674750_ea_1804B17C7.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_6e78acd6cdb03808e36747500fc72462____::_1_::dtor$2 @ 0x1804B17D3 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_6e78acd6cdb03808e3674750_ea_1804B17D3.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb____::_1_::dtor$1 @ 0x1804B18FF (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d3cd2e1a2aa33b3ca42f0e33_ea_1804B18FF.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb____::_1_::dtor$2 @ 0x1804B190B (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d3cd2e1a2aa33b3ca42f0e33_ea_1804B190B.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ddff1850849426442df23d9d45795861____::_1_::dtor$1 @ 0x1804B1A37 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ddff1850849426442df23d9d_ea_1804B1A37.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ddff1850849426442df23d9d45795861____::_1_::dtor$2 @ 0x1804B1A43 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ddff1850849426442df23d9d_ea_1804B1A43.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$3 @ 0x180556FCB (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$3.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$4 @ 0x180556FD7 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveApplicationInternal>::Iterator::~Iterator(__int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
