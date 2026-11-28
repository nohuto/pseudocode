/*
 * XREFs of ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180065820
 * Callers:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1800657D0 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800571A0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800655F8 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_4d8f81cd41aabd4d4cc84313cd551d00___ @ 0x180065E04 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_4d8f81cd41aabd4d4cc84313cd551d00___.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2C0 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(
        CVirtualDesktopNotifications *this,
        CGITCallbackArray *<spArgs_0>,
        Microsoft::WRL::ComPtr<IApplicationView> pMethod)
{
  Microsoft::WRL::FtmBase *v5; // rax
  CGITCallbackArray *v6; // rbx
  HRESULT v7; // edi
  unsigned __int64 v8; // r8
  unsigned __int64 celem; // rdx
  HRESULT v10; // eax
  unsigned __int64 v11; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v13; // r15
  unsigned __int64 v14; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v15; // rdx
  IGITCookieObject *v16; // rcx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  void *v18; // rcx
  void (*Release)(void); // rax
  void (__fastcall *v20)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  unsigned __int64 i; // rsi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v22; // rax
  IGITCookieObject *v23; // rcx
  IApplicationView *v25; // rcx
  unsigned int taskPoolContext; // edi
  Windows::Internal::IComPoolTask *v27; // r9
  HRESULT v28; // ebx
  Windows::Internal::IComPoolTask *v29; // rcx
  IApplicationView *v30; // rcx
  IObjectArray *v31; // rcx
  IObjectArray *v32; // rcx
  IApplicationView_vtbl *v33; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+20h] [rbp-38h] BYREF
  __int64 v35; // [rsp+28h] [rbp-30h]
  __int64 v36; // [rsp+30h] [rbp-28h]
  CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_4d8f81cd41aabd4d4cc84313cd551d00> lambda; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+40h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+A0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v40; // [rsp+A8h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> *ptr; // [rsp+B0h] [rbp+58h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v42; // [rsp+B8h] [rbp+60h] BYREF

  ptr = (Microsoft::WRL::ComPtr<IApplicationView> *)pMethod.ptr_;
  v40.ptr_ = <spArgs_0>;
  v35 = -2LL;
  spListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&this->_eventListeners._lock);
  spListeners.ptr_ = 0LL;
  v40.ptr_ = 0LL;
  v5 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, &std::nothrow);
  v6 = (CGITCallbackArray *)v5;
  v42.buffer_ = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v42);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v40);
    v7 = -2147024882;
    goto LABEL_46;
  }
  Microsoft::WRL::FtmBase::FtmBase(v5);
  v6->refcount_ = 1;
  v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v6->_rgspCallbacks._parray = 0LL;
  v6->_rgspCallbacks._celem = 0LL;
  v6->_rgspCallbacks._parrayT = 0LL;
  v6->_rgspCallbacks._celemCapacity = 0LL;
  v40.ptr_ = v6;
  v42.buffer_ = 0LL;
  celem = this->_eventListeners._rgspCallbacks._celem;
  if ( celem )
  {
    v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
            &v6->_rgspCallbacks,
            celem,
            v8);
    v7 = v10;
    if ( v10 >= 0 )
    {
      parray = this->_eventListeners._rgspCallbacks._parray;
      v13 = &parray[this->_eventListeners._rgspCallbacks._celem];
      if ( parray == v13 )
        goto LABEL_19;
      while ( 1 )
      {
        v14 = v6->_rgspCallbacks._celem;
        if ( v14 == v6->_rgspCallbacks._celemCapacity )
        {
          v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                 &v6->_rgspCallbacks,
                 v14 + 1,
                 v11);
          if ( v7 < 0 )
            break;
        }
        v15 = &v6->_rgspCallbacks._parray[v6->_rgspCallbacks._celem++];
        if ( v15 )
        {
          v16 = parray->ptr_;
          v15->ptr_ = parray->ptr_;
          if ( v16 )
            v16->AddRef(v16);
        }
        if ( ++parray == v13 )
          goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v10);
    }
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v42);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v40);
      goto LABEL_46;
    }
  }
LABEL_19:
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v6->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    spListeners.ptr_ = 0LL;
    if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      spListeners.ptr_ = (IObjectArray *)v6;
      v6->AddRef(v6);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        v18 = v6;
        spListeners.ptr_ = (IObjectArray *)v6;
LABEL_27:
        v7 = 0;
        goto LABEL_28;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        v18 = v6;
        spListeners.ptr_ = (IObjectArray *)v6;
        v7 = 0;
LABEL_28:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
        goto LABEL_32;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
      {
        v18 = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>;
        spListeners.ptr_ = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>;
        goto LABEL_27;
      }
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = QueryInterface(v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spListeners.ptr_);
  }
LABEL_32:
  v40.ptr_ = 0LL;
  Release = (void (*)(void))v6->Release;
  if ( (char *)Release != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
LABEL_45:
    Release();
    goto LABEL_46;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v6->refcount_) )
  {
    v20 = v6->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
    if ( (char *)v20 == (char *)CGITCallbackArray::`scalar deleting destructor' )
    {
      if ( v6->_rgspCallbacks._parray )
      {
        for ( i = 0LL; i < v6->_rgspCallbacks._celem; ++i )
        {
          v22 = v6->_rgspCallbacks._parray;
          v23 = v22[i].ptr_;
          if ( v23 )
          {
            v22[i].ptr_ = 0LL;
            v23->Release(v23);
          }
        }
        CoTaskMemFree(v6->_rgspCallbacks._parray);
        v6->_rgspCallbacks._parray = 0LL;
      }
      v6->_rgspCallbacks._celem = 0LL;
      v6->_rgspCallbacks._celemCapacity = 0LL;
      v6->refcount_ = -1073741823;
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v6);
      operator delete(v6);
    }
    else
    {
      ((void (__fastcall *)(CGITCallbackArray *, __int64))v20)(v6, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
      goto LABEL_45;
    }
  }
LABEL_46:
  ReleaseSRWLockShared_0(&this->_eventListeners._lock);
  if ( v7 >= 0 )
  {
    lambda.pMethod = (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IApplicationView *)) IVirtualDesktopNotification::`vcall'{56,{flat}};
    lambda.spListeners = spListeners;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    v25 = (IApplicationView *)pMethod.ptr_->__vftable;
    lambda.<spArgs_0>.ptr_ = v25;
    if ( v25 )
      v25->AddRef(v25);
    taskPoolContext = this->_taskPoolContext;
    v27 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_4d8f81cd41aabd4d4cc84313cd551d00___(&result, &lambda)->ptr_;
    if ( v27 )
    {
      v36 = 0LL;
      v28 = Windows::Internal::ComTaskPool::s_QueuePoolTask(MTA, TraceLogging, taskPoolContext, v27);
    }
    else
    {
      v28 = -2147024882;
    }
    v29 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v29->Release(v29);
    }
    v30 = lambda.<spArgs_0>.ptr_;
    if ( lambda.<spArgs_0>.ptr_ )
    {
      lambda.<spArgs_0>.ptr_ = 0LL;
      v30->Release(v30);
    }
    v31 = lambda.spListeners.ptr_;
    if ( lambda.spListeners.ptr_ )
    {
      lambda.spListeners.ptr_ = 0LL;
      v31->Release(v31);
    }
    if ( v28 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        v28);
    v32 = spListeners.ptr_;
    if ( spListeners.ptr_ )
    {
      spListeners.ptr_ = 0LL;
      v32->Release(v32);
    }
    v33 = pMethod.ptr_->__vftable;
    if ( pMethod.ptr_->__vftable )
    {
      pMethod.ptr_->__vftable = 0LL;
      (*((void (__fastcall **)(IApplicationView_vtbl *))v33->QueryInterface + 2))(v33);
    }
    return (unsigned int)v28;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v7);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)pMethod.ptr_);
    return (unsigned int)v7;
  }
}
