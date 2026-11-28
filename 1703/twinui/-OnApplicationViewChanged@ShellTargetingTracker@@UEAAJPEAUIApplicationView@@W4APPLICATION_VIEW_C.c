/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180025CC0 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800896F0 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___ @ 0x1800ABC98 (Windows--Internal--ComTaskPool--QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___.c)
 *     SHIsSameObject_1 @ 0x1800B32DC (SHIsSameObject_1.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        ShellTargetingTracker *this,
        IGlobalInterfaceTable *view,
        int change,
        IUnknown *eventArgs)
{
  IGlobalInterfaceTable *v6; // rcx
  SHELL_TARGET_IDENTIFIER v7; // r15d
  IApplicationView *v8; // rbx
  HRESULT v9; // r14d
  Windows::Internal::TaskOptions v10; // edx
  Windows::Internal::TaskApartment v11; // ecx
  IGlobalInterfaceTable *ptr; // rcx
  IGlobalInterfaceTable_vtbl *v13; // rax
  int v14; // ebx
  SHELL_TARGET_IDENTIFIER v16; // edx
  IGlobalInterfaceTable *v17; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> v18; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v19; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-20h] BYREF
  ShellTargetingTracker::QueueTargetChangeNotifications::__l8::<lambda_5845e6e4604f51f91a2809903abb4c7b> options; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( change > 0 )
  {
    if ( change <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
        (_RTL_SRWLOCK *)&this->gap8);
      ptr = this->m_targetingChangeListeners._spGIT.ptr_;
      if ( ptr && view )
      {
        if ( ptr == view )
          goto LABEL_30;
        v13 = ptr->__vftable;
        v18.ptr_ = 0LL;
        v19.ptr_ = 0LL;
        if ( v13->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v18.ptr_) >= 0 )
        {
          v14 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v19);
          if ( v14 >= 0 )
            v19.ptr_->Release(v19.ptr_);
          v18.ptr_->Release(v18.ptr_);
          if ( v14 >= 0 && v18.ptr_ == (IObjectArray *)v19.ptr_ )
          {
LABEL_30:
            v16 = (SHELL_TARGET_IDENTIFIER)this->m_targetingChangeListeners._lock.0;
            if ( v16 == STI_APPLICATIONVIEW )
            {
              *(_DWORD *)&this->m_targetingChangeListeners._lock.0 = 0;
              v17 = this->m_targetingChangeListeners._spGIT.ptr_;
              if ( v17 )
              {
                this->m_targetingChangeListeners._spGIT.ptr_ = 0LL;
                v17->Release(v17);
              }
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 96));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget((ShellTargetingTracker *)((char *)this - 96), v16, 0LL);
            }
          }
        }
      }
    }
    else
    {
      if ( change != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
        (_RTL_SRWLOCK *)&this->gap8);
      if ( this->m_targetingChangeListeners._lock.0 != 1
        || !SHIsSameObject_1(this->m_targetingChangeListeners._spGIT.ptr_, view) )
      {
        *(_DWORD *)&this->m_targetingChangeListeners._lock.0 = 1;
        if ( this->m_targetingChangeListeners._spGIT.ptr_ != view )
        {
          if ( view )
            view->AddRef(view);
          v6 = this->m_targetingChangeListeners._spGIT.ptr_;
          this->m_targetingChangeListeners._spGIT.ptr_ = view;
          if ( v6 )
            v6->Release(v6);
        }
        v7 = (SHELL_TARGET_IDENTIFIER)this->m_targetingChangeListeners._lock.0;
        v8 = 0LL;
        v19.ptr_ = 0LL;
        if ( v7 == STI_APPLICATIONVIEW )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(
            &v19,
            (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->m_targetingChangeListeners);
          v8 = (IApplicationView *)v19.ptr_;
        }
        v18.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
        v18.ptr_ = 0LL;
        AcquireSRWLockShared_0((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>);
        v9 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
               &v18.ptr_,
               (CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>);
        ReleaseSRWLockShared_0((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x100u,
            "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
            v9);
        }
        else
        {
          v11 = (Windows::Internal::TaskApartment)v18.ptr_;
          options.listeners = v18;
          if ( v18.ptr_ )
            v18.ptr_->AddRef(v18.ptr_);
          options.targetId = v7;
          options.spView.ptr_ = v8;
          if ( v8 )
            v8->AddRef(v8);
          Windows::Internal::ComTaskPool::QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___(
            v11,
            v10,
            HIDWORD(this->_rgPublish._parrayT),
            &options);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&options.spView);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&options.listeners);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
      }
    }
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
  }
  return 0LL;
}
