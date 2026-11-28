/*
 * XREFs of ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180043560
 * Callers:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180041090 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18003CB88 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180040D10 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180040FB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x18007E400 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(
        CVirtualDesktopNotifications *this,
        HRESULT (__fastcall *<spArgs_0>)(IVirtualDesktopNotification *this, IApplicationView *),
        Microsoft::WRL::ComPtr<IApplicationView> pMethod)
{
  __int64 v5; // r14
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray> *v6; // rax
  CGITCallbackArray *v7; // rbx
  HRESULT v8; // r12d
  HRESULT v9; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  CGITCallbackArray_vtbl **v11; // rcx
  CGITCallbackArray_vtbl *v12; // rax
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::ModuleBase *); // rax
  IObjectArray *v14; // r14
  IApplicationView_vtbl *v15; // rsi
  unsigned int taskPoolContext; // r13d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v17; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v18; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v19; // rdi
  __int64 (__fastcall *v20)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  IObjectArray *v21; // rcx
  IApplicationView_vtbl *v22; // rcx
  void (__fastcall *v24)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  __int64 (__fastcall *v25)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *); // rdx
  void *(__fastcall *v26)(CGITCookieObject *, unsigned int); // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rax
  CGITCookieObject *v28; // rcx
  __int64 (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *); // rax
  Microsoft::WRL::Details::ModuleBase *v30; // rcx
  void (__fastcall *v31)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *); // rax
  Microsoft::WRL::ComPtr<CGITCallbackArray> v32; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v33; // [rsp+28h] [rbp-40h]
  __int64 v34; // [rsp+30h] [rbp-38h]
  __int64 v35; // [rsp+38h] [rbp-30h]
  __int64 v36; // [rsp+40h] [rbp-28h]
  void (__fastcall *v37)(ISwitchItemController *, ISwitchItem *); // [rsp+48h] [rbp-20h]
  IObjectArray *v38; // [rsp+50h] [rbp-18h] BYREF
  IApplicationView_vtbl *v39; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+B0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> *ptr; // [rsp+C0h] [rbp+58h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v43; // [rsp+C8h] [rbp+60h] BYREF

  ptr = (Microsoft::WRL::ComPtr<IApplicationView> *)pMethod.ptr_;
  v34 = -2LL;
  v5 = 0LL;
  spListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&this->_eventListeners._lock);
  spListeners.ptr_ = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray> *)operator new(0x58uLL, &std::nothrow);
  v7 = (CGITCallbackArray *)v6;
  v43.buffer_ = v6;
  v8 = -2147024882;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>(v6);
    v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    v7->_rgspCallbacks._parray = 0LL;
    v7->_rgspCallbacks._celem = 0LL;
    v7->_rgspCallbacks._parrayT = 0LL;
    v7->_rgspCallbacks._celemCapacity = 0LL;
    v32.ptr_ = v7;
    v43.buffer_ = 0LL;
    v9 = CGITCallbackArray::RuntimeClassInitialize(v7, &this->_eventListeners._rgspCallbacks);
    if ( v9 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v32);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v43);
    }
    else
    {
      QueryInterface = v7->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      {
        spListeners.ptr_ = 0LL;
        if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          spListeners.ptr_ = (IObjectArray *)v7;
          v12 = v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable;
          v11 = (CGITCallbackArray_vtbl **)v7;
        }
        else
        {
          if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
          {
            v11 = (CGITCallbackArray_vtbl **)v7;
            spListeners.ptr_ = (IObjectArray *)v7;
          }
          else if ( InlineIsEqualGUID(
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      &GUID_00000003_0000_0000_c000_000000000046) )
          {
            v11 = (CGITCallbackArray_vtbl **)v7;
            spListeners.ptr_ = (IObjectArray *)v7;
          }
          else
          {
            v11 = (CGITCallbackArray_vtbl **)&v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>;
            spListeners.ptr_ = &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>;
          }
          v12 = *v11;
        }
        v12->AddRef((IUnknown *)v11);
        v9 = 0;
      }
      else
      {
        v9 = QueryInterface(v7, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spListeners.ptr_);
      }
      v32.ptr_ = 0LL;
      Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))v7->Release;
      if ( (char *)Release != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
      {
        v30 = (Microsoft::WRL::Details::ModuleBase *)v7;
        goto LABEL_51;
      }
      if ( _InterlockedExchangeAdd(&v7->refcount_, 0xFFFFFFFF) != 1 )
        goto LABEL_12;
      v24 = v7->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>;
      if ( (char *)v24 == (char *)CGITCallbackArray::`scalar deleting destructor' )
      {
        if ( v7->_rgspCallbacks._parray )
        {
          if ( v7->_rgspCallbacks._celem )
          {
            v25 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release;
            v26 = CGITCookieObject::`scalar deleting destructor';
            while ( 1 )
            {
              parray = v7->_rgspCallbacks._parray;
              v28 = (CGITCookieObject *)parray[v5].ptr_;
              if ( v28 )
              {
                parray[v5].ptr_ = 0LL;
                DecrementObjectCount = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *))v28->Release;
                if ( DecrementObjectCount != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
                  goto LABEL_56;
                if ( _InterlockedExchangeAdd(&v28->refcount_, 0xFFFFFFFF) == 1 )
                  break;
              }
LABEL_46:
              if ( ++v5 >= v7->_rgspCallbacks._celem )
                goto LABEL_47;
            }
            v31 = v28->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>;
            if ( (char *)v31 == (char *)CGITCookieObject::`scalar deleting destructor' )
              CGITCookieObject::`scalar deleting destructor'(v28, 1u);
            else
              ((void (__fastcall *)(CGITCookieObject *, __int64, void *(__fastcall *)(CGITCookieObject *, unsigned int)))v31)(
                v28,
                1LL,
                CGITCookieObject::`scalar deleting destructor');
            v28 = (CGITCookieObject *)Microsoft::WRL::Details::ModuleBase::module_;
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              DecrementObjectCount = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_56:
              ((void (__fastcall *)(CGITCookieObject *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *), void *(__fastcall *)(CGITCookieObject *, unsigned int)))DecrementObjectCount)(
                v28,
                v25,
                v26);
            }
            v25 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release;
            v26 = CGITCookieObject::`scalar deleting destructor';
            goto LABEL_46;
          }
LABEL_47:
          CoTaskMemFree(v7->_rgspCallbacks._parray);
          v7->_rgspCallbacks._parray = 0LL;
        }
        v7->_rgspCallbacks._celem = 0LL;
        v7->_rgspCallbacks._celemCapacity = 0LL;
        v7->refcount_ = -1073741823;
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v7);
        operator delete(v7);
      }
      else
      {
        ((void (__fastcall *)(CGITCallbackArray *, __int64))v24)(v7, 1LL);
      }
      v30 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        Release = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_51:
        Release(v30);
      }
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v43);
    v9 = -2147024882;
  }
LABEL_12:
  ReleaseSRWLockShared_0(&this->_eventListeners._lock);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v9);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)pMethod.ptr_);
    return (unsigned int)v9;
  }
  else
  {
    v37 =  IVirtualDesktopNotification::`vcall'{56,{flat}};
    v14 = spListeners.ptr_;
    v38 = spListeners.ptr_;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    v15 = pMethod.ptr_->__vftable;
    v39 = v15;
    if ( v15 )
      (*((void (__fastcall **)(IApplicationView_vtbl *))v15->QueryInterface + 1))(v15);
    taskPoolContext = this->_taskPoolContext;
    v17 = 0LL;
    v35 = 0LL;
    v18 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
    v19 = v18;
    if ( v18 )
    {
      v18->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
      v18->refcount_ = 1;
      v18->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      v19->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::_vftable_;
      v19[1].__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *) IVirtualDesktopNotification::`vcall'{56,{flat}};
      *(_QWORD *)&v19[1].gap8 = 0LL;
      if ( &v19[1].gap8 != (_BYTE *)&v38 )
      {
        *(_QWORD *)&v19[1].gap8 = v14;
        v14 = 0LL;
        v38 = 0LL;
      }
      v19[2].__vftable = 0LL;
      if ( &v19[2] != (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)&v39 )
      {
        v19[2].__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)v15;
        v15 = 0LL;
        v39 = 0LL;
      }
      v17 = v19;
    }
    v33 = v17;
    if ( v17 )
    {
      v36 = 0LL;
      v8 = Windows::Internal::ComTaskPool::s_QueuePoolTask(MTA, TraceLogging, taskPoolContext, v17);
      v33 = 0LL;
      v20 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))v17->Release;
      if ( v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v17);
      else
        v20(v17);
    }
    if ( v15 )
    {
      v39 = 0LL;
      (*((void (__fastcall **)(IApplicationView_vtbl *))v15->QueryInterface + 2))(v15);
    }
    if ( v14 )
    {
      v38 = 0LL;
      v14->Release(v14);
    }
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        v8);
    v21 = spListeners.ptr_;
    if ( spListeners.ptr_ )
    {
      spListeners.ptr_ = 0LL;
      v21->Release(v21);
    }
    v22 = pMethod.ptr_->__vftable;
    if ( pMethod.ptr_->__vftable )
    {
      pMethod.ptr_->__vftable = 0LL;
      (*((void (__fastcall **)(IApplicationView_vtbl *))v22->QueryInterface + 2))(v22);
    }
    return (unsigned int)v8;
  }
}
