/*
 * XREFs of ?zInternalStop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801230C0
 * Callers:
 *     ?StopActivity@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180042A50 (-StopActivity@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@HandleWindowCreated@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x1801233A0 (-StopActivity@HandleWindowCreated@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@GetViewClientExtensionMapPropertyAsBool@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x1801237C0 (-StopActivity@GetViewClientExtensionMapPropertyAsBool@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnRequestBeginPresentView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180125EB0 (-StopActivity@OnRequestBeginPresentView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnRequestEndPresentView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x1801262C0 (-StopActivity@OnRequestEndPresentView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@RaiseViewPropertyChanged@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180127CF0 (-StopActivity@RaiseViewPropertyChanged@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewCreated@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180128840 (-StopActivity@HandleViewCreated@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnAdded@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18012AC90 (-StopActivity@OnAdded@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@RequestNavigateToView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18012B8A0 (-StopActivity@RequestNavigateToView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18012BC10 (-StopActivity@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnRemoved@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180183150 (-StopActivity@OnRemoved@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@RemoveWindowFromView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180193460 (-StopActivity@RemoveWindowFromView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@AddWindowToView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x1801936C0 (-StopActivity@AddWindowToView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@CloseUnRecoveredViews@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18019EE70 (-StopActivity@CloseUnRecoveredViews@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18019F110 (-StopActivity@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x1805483A0 (-StopActivity@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180548610 (-StopActivity@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@PdcNotificationCallback@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180548EE0 (-StopActivity@PdcNotificationCallback@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18054A6A0 (-StopActivity@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x18054A910 (-StopActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
