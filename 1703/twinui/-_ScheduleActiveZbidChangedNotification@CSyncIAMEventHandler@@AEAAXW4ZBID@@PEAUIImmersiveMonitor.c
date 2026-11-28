/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18008945C
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180089584 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800896F0 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_ @ 0x1800B5D04 (Windows--Internal--ComTaskPool--QueueTask__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64_.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
        CSyncIAMEventHandler *this,
        ZBID zbidNew,
        IImmersiveMonitor *pMonitorNew,
        MODE_CHANGE_REASON reason)
{
  int v8; // ebx
  IObjectArray *ptr; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  IImmersiveMonitor *v12; // rcx
  ZBID zbidLastActive; // edi
  DWORD CurrentThreadId; // eax
  Windows::Internal::TaskOptions v15; // edx
  Windows::Internal::TaskApartment v16; // ecx
  Microsoft::WRL::ComPtr<IObjectArray> sprgListeners; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spZbidLastActiveMonitor; // [rsp+28h] [rbp-38h] BYREF
  CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification::__l8::<lambda_aec193b40b7c92849621bc60c728a02d> fnCallListeners; // [rsp+30h] [rbp-30h] BYREF
  unsigned int cListeners; // [rsp+90h] [rbp+30h] BYREF

  sprgListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&sprgListeners);
  sprgListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&this->_activeZbidChangedListeners._lock);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &sprgListeners.ptr_,
         &this->_activeZbidChangedListeners._rgspCallbacks);
  ReleaseSRWLockShared_0(&this->_activeZbidChangedListeners._lock);
  if ( v8 >= 0 )
  {
    ptr = sprgListeners.ptr_;
    GetCount = sprgListeners.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)sprgListeners.ptr_, &cListeners);
    }
    else
    {
      Count = GetCount(sprgListeners.ptr_, &cListeners);
      ptr = sprgListeners.ptr_;
    }
    if ( Count >= 0 && cListeners )
    {
      v12 = this->_spZbidLastActiveMonitor.ptr_;
      zbidLastActive = this->_zbidLastActive;
      spZbidLastActiveMonitor.ptr_ = v12;
      if ( v12 )
      {
        v12->AddRef(v12);
        ptr = sprgListeners.ptr_;
      }
      fnCallListeners.zbidLastActive = zbidLastActive;
      fnCallListeners.zbidNew = zbidNew;
      fnCallListeners.pMonitorNew = pMonitorNew;
      fnCallListeners.reason = reason;
      fnCallListeners.sprgListeners.ptr_ = ptr;
      if ( ptr )
        ptr->AddRef(ptr);
      fnCallListeners.cListeners = cListeners;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_(
        v16,
        v15,
        CurrentThreadId,
        &fnCallListeners);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&fnCallListeners.sprgListeners);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spZbidLastActiveMonitor);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&sprgListeners);
}
