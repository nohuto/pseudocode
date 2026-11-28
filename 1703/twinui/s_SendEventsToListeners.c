/*
 * XREFs of s_SendEventsToListeners @ 0x180033C90
 * Callers:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180032760 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180084160 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180085820 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180033E70 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x18003DD10 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18003E158 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x18003E1D0 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall s_SendEventsToListeners(
        unsigned int dwTaskPoolContext,
        CGITRegistrationList *pGITList,
        CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *> > *prgpSyncListeners,
        IImmersiveMonitor *pMonitor,
        MONITOR_NOTIFICATION_TYPE notifyType,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        unsigned int identity,
        bool fSafeToMakeSyncCallouts,
        CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *prgPendingNotifications)
{
  HRESULT (__fastcall *GetIdentity)(IImmersiveMonitor *, unsigned int *); // rax
  int v13; // eax
  __int64 i; // rbx
  bool v15; // di
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v16; // rax
  PENDING_DISPLAY_CHANGE_NOTIFICATION *v17; // rax
  unsigned __int64 *v18; // r8
  Microsoft::WRL::ComPtr<IObjectArray> spListenerArray; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spMonitor; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+48h] [rbp-61h] BYREF
  s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> v22; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+70h] [rbp-39h] BYREF
  __int64 v24; // [rsp+78h] [rbp-31h]
  PENDING_DISPLAY_CHANGE_NOTIFICATION v25; // [rsp+80h] [rbp-29h] BYREF

  v24 = -2LL;
  v21.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( pMonitor->QueryInterface(pMonitor, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, (void **)&v21) >= 0 )
  {
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spMonitor);
    if ( CGITRegistrationList::GetCallbackArray(pGITList, (IObjectArray **)&spMonitor) >= 0 )
    {
      GetIdentity = spMonitor.ptr_->GetIdentity;
      v13 = (char *)GetIdentity == (char *)CGITCallbackArray::GetCount
          ? CGITCallbackArray::GetCount((CGITCallbackArray *)spMonitor.ptr_, (unsigned int *)&spListenerArray)
          : GetIdentity(spMonitor.ptr_, (unsigned int *)&spListenerArray);
      if ( v13 >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < LODWORD(spListenerArray.ptr_); i = (unsigned int)(i + 1) )
        {
          v15 = 0;
          if ( fSafeToMakeSyncCallouts && prgPendingNotifications && prgpSyncListeners && prgpSyncListeners->_parray[i] )
          {
            PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
              &v25,
              prgpSyncListeners->_parray[i],
              pMonitor,
              notifyType,
              changeFlags,
              identity);
            v15 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                    prgPendingNotifications,
                    v17,
                    v18) >= 0;
            PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(&v25);
          }
          if ( !v15 )
          {
            v22.spMonitor.ptr_ = (IImmersiveMonitorInternal *)v21.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v22);
            v22.spListenerArray.ptr_ = (IObjectArray *)spMonitor.ptr_;
            Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v22.spListenerArray);
            v22.iListener = i;
            v22.notifyType = notifyType;
            v22.changeFlags = changeFlags;
            v22.identity = identity;
            v16 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
                    &result,
                    &v22);
            Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwTaskPoolContext, 0, v16->ptr_, 0LL);
            Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22.spListenerArray);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spMonitor);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
}
