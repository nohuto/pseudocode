/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180017E50 (-OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180037880 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180037950 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180067E40 (-OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180067F80 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180068550 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x18006B950 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180076010 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        CVirtualDesktopApplicationViewEventListener *this,
        IApplicationView *pView,
        __int64 change,
        IUnknown *__formal)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *AcquireExclusive)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  CVirtualDesktopManager *v9; // rcx
  __int64 (__fastcall *OnViewRemovedInternal)(CVirtualDesktopManager *, IApplicationView *); // rax
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  unsigned int v14; // esi
  CVirtualDesktopLock *v15; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *v16)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  VirtualPinnedAppsHandler *v17; // rcx
  __int64 (__fastcall *ViewAddedInternal)(VirtualPinnedAppsHandler *, IApplicationView *); // rax
  HRESULT v19; // eax
  VirtualDesktopWindowMoveManager *v20; // rsi
  ULONGLONG TickCount64; // r8
  int v22; // eax
  CVirtualDesktopManager *v23; // rcx
  __int64 (__fastcall *OnViewAddedInternal)(CVirtualDesktopManager *, CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *); // rax
  HRESULT v25; // eax
  CVirtualDesktopLock *v26; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *v27)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  CVirtualDesktopForegroundPolicy *v28; // rcx
  IVirtualDesktopSwitchAnimator *v29; // r8
  IVirtualDesktopManagerPrivate *v30; // rdx
  HRESULT (__fastcall *ForegroundViewChanged)(IVirtualDesktopForegroundPolicy *, IVirtualDesktopManagerPrivate *, IVirtualDesktopSwitchAnimator *, IApplicationView *); // rax
  HRESULT v32; // eax
  VirtualPinnedAppsHandler *v33; // rcx
  __int64 (__fastcall *ViewAppIdChangedInternal)(VirtualPinnedAppsHandler *, IApplicationView *); // rax
  HRESULT v35; // eax
  CVirtualDesktopLock *v36; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *v37)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  CVirtualDesktopManager *v38; // rcx
  __int64 (__fastcall *OnViewRemovedFromSwitchersInternal)(CVirtualDesktopManager *, IApplicationView *); // rax
  HRESULT v40; // eax
  HRESULT v41; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-10h] BYREF
  __int64 v43; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  int fShowInSwitchers; // [rsp+60h] [rbp+20h] BYREF

  v43 = -2LL;
  if ( (_DWORD)change )
  {
    if ( (_DWORD)change == 1 )
    {
      ptr = (CVirtualDesktopLock *)this->_spLock.ptr_;
      AcquireExclusive = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))ptr->AcquireExclusive;
      if ( AcquireExclusive == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(ptr, &lock);
      else
        ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))ptr->AcquireExclusive)(
          ptr,
          &lock,
          AcquireExclusive,
          __formal);
      v9 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
      OnViewRemovedInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, IApplicationView *))v9->OnViewRemovedInternal;
      if ( OnViewRemovedInternal == CVirtualDesktopManager::OnViewRemovedInternal )
        v11 = CVirtualDesktopManager::OnViewRemovedInternal(v9, pView);
      else
        v11 = OnViewRemovedInternal(v9, pView);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x49u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v11);
    }
    else
    {
      if ( (_DWORD)change == 5 )
      {
        v33 = (VirtualPinnedAppsHandler *)this->_spPinnedApps.ptr_;
        if ( !v33 )
          return 0LL;
        ViewAppIdChangedInternal = (__int64 (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *))v33->ViewAppIdChangedInternal;
        v35 = ViewAppIdChangedInternal == VirtualPinnedAppsHandler::ViewAppIdChangedInternal
            ? VirtualPinnedAppsHandler::ViewAppIdChangedInternal(v33, pView)
            : ((__int64 (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *, __int64, IUnknown *))ViewAppIdChangedInternal)(
                v33,
                pView,
                change,
                __formal);
        v12 = v35;
        if ( v35 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5Au,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v35);
        return v12;
      }
      if ( (int)change <= 6 )
        return 0LL;
      if ( (int)change > 8 )
      {
        if ( (_DWORD)change != 10 )
        {
          if ( (_DWORD)change == 11 )
          {
            v36 = (CVirtualDesktopLock *)this->_spLock.ptr_;
            v37 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))v36->AcquireExclusive;
            if ( v37 == CVirtualDesktopLock::AcquireExclusive )
              CVirtualDesktopLock::AcquireExclusive(v36, &lock);
            else
              ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))v36->AcquireExclusive)(
                v36,
                &lock,
                v37,
                __formal);
            v38 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
            OnViewRemovedFromSwitchersInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, IApplicationView *))v38->OnViewRemovedFromSwitchersInternal;
            if ( OnViewRemovedFromSwitchersInternal == CVirtualDesktopManager::OnViewRemovedFromSwitchersInternal )
              v40 = CVirtualDesktopManager::OnViewRemovedFromSwitchersInternal(v38, pView);
            else
              v40 = OnViewRemovedFromSwitchersInternal(v38, pView);
            v12 = v40;
            if ( v40 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x44u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                v40);
          }
          else
          {
            if ( (_DWORD)change != 17 )
              return 0LL;
            ((void (__fastcall *)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, __int64, IUnknown *))this->_spLock.ptr_->AcquireExclusive)(
              this->_spLock.ptr_,
              &lock,
              change,
              __formal);
            v41 = this->_spDesktopManager.ptr_->ViewOwnerChangedInternal(this->_spDesktopManager.ptr_, pView);
            v12 = v41;
            if ( v41 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x54u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                v41);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
          return v12;
        }
        goto LABEL_21;
      }
      v26 = (CVirtualDesktopLock *)this->_spLock.ptr_;
      v27 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))v26->AcquireExclusive;
      if ( v27 == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v26, &lock);
      else
        ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))v26->AcquireExclusive)(
          v26,
          &lock,
          v27,
          __formal);
      v28 = (CVirtualDesktopForegroundPolicy *)this->_spForegroundPolicy.ptr_;
      v29 = this->_spSwitchAnimator.ptr_;
      v30 = this->_spDesktopManager.ptr_;
      ForegroundViewChanged = v28->ForegroundViewChanged;
      if ( (char *)ForegroundViewChanged == (char *)CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
        v32 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v28, v30, v29, pView);
      else
        v32 = ForegroundViewChanged(v28, v30, v29, pView);
      v12 = v32;
      if ( v32 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v32);
    }
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
    return v12;
  }
  v13 = ((__int64 (__fastcall *)(IApplicationView *, int *, __int64, IUnknown *))pView->GetShowInSwitchers)(
          pView,
          &fShowInSwitchers,
          change,
          __formal);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( !fShowInSwitchers )
      return 0LL;
LABEL_21:
    v15 = (CVirtualDesktopLock *)this->_spLock.ptr_;
    v16 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))v15->AcquireExclusive;
    if ( v16 == CVirtualDesktopLock::AcquireExclusive )
      CVirtualDesktopLock::AcquireExclusive(v15, &lock);
    else
      ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))v15->AcquireExclusive)(
        v15,
        &lock,
        v16,
        __formal);
    v17 = (VirtualPinnedAppsHandler *)this->_spPinnedApps.ptr_;
    if ( v17
      && ((ViewAddedInternal = (__int64 (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *))v17->ViewAddedInternal,
           ViewAddedInternal != VirtualPinnedAppsHandler::ViewAddedInternal)
        ? (v19 = ViewAddedInternal(v17, pView))
        : (v19 = VirtualPinnedAppsHandler::ViewAddedInternal(v17, pView)),
          v14 = v19,
          v19 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        v19);
    }
    else
    {
      v20 = (VirtualDesktopWindowMoveManager *)this->_spWindowMoveManager.ptr_;
      TickCount64 = GetTickCount64();
      if ( (HRESULT (__fastcall *)(VirtualDesktopWindowMoveManager *, IApplicationView *, unsigned __int64))v20->ApplicationViewShown == VirtualDesktopWindowMoveManager::ApplicationViewShown )
        v22 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v20, pView, TickCount64);
      else
        v22 = v20->ApplicationViewShown(v20, pView, TickCount64);
      if ( v22 >= 0 )
      {
        v14 = 0;
      }
      else
      {
        v23 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
        OnViewAddedInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *))v23->OnViewAddedInternal;
        if ( OnViewAddedInternal == CVirtualDesktopManager::OnViewAddedInternal )
          v25 = CVirtualDesktopManager::OnViewAddedInternal(
                  v23,
                  (CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *)pView);
        else
          v25 = OnViewAddedInternal(
                  v23,
                  (CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *)pView);
        v14 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x3Du,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
            v25);
      }
    }
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
    return v14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2Fu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
    v13);
  return v14;
}
