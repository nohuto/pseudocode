/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C
 * Callers:
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180020338 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004D880 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053AC0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x180074710 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007FEF4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6C5C (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@QEAA@XZ @ 0x180160934 (--1-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_bbb53bd3a3970c2270bc0c8e775c530b__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_bbb53bd3a3970c2270bc0c8e775c530b__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_ @ 0x1801E170C (wistd--_Func_impl_wistd--_Callable_obj__lambda_bbb53bd3a3970c2270bc0c8e775c530b__0__wistd--detai.c)
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1802341CC (-_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x1802E5CDC (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x1802E618C (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 *     ??_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z @ 0x1802E7860 (--_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z.c)
 *     ??1TabletModePositioner@@UEAA@XZ @ 0x18041AC04 (--1TabletModePositioner@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180423050 (-UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1TabletModeViewManager@@UEAA@XZ @ 0x180424108 (--1TabletModeViewManager@@UEAA@XZ.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180424A34 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(
        Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *this)
{
  unsigned int result; // eax
  IMultitaskingViewVisibilityService *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewVisibilityService,IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewVisibilityService,IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase> *)ptr);
    else
      return Release();
  }
  return result;
}
