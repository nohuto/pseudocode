/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC
 * Callers:
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180073B80 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180073D80 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x180073E50 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1802F8230 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800561E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180056270 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800571A0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180077DE0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18007A990 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2C0 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(
        CBandWorkArea *this,
        const tagRECT *prc,
        CGITRegistrationList *pgrlListeners)
{
  _RTL_SRWLOCK *p_lock; // r12
  CBandWorkArea *v4; // rsi
  Microsoft::WRL::FtmBase *v7; // rax
  CGITCallbackArray *v8; // rbx
  unsigned __int64 v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  HRESULT v14; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IObjectArray *v16; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  HRESULT v20; // eax
  unsigned __int64 v21; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rsi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v23; // r15
  unsigned __int64 v24; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v25; // rdx
  IGITCookieObject *ptr; // rcx
  unsigned int (__fastcall *GetAt)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  signed int v28; // eax
  __int64 zbid; // rdx
  HRESULT (__fastcall *WorkAreaChanged)(IImmersiveLayoutChanges *, unsigned int, const tagRECT *); // rax
  Microsoft::WRL::ComPtr<IImmersiveLayoutChanges> spListener; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v32; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v33; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int cListeners; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+A8h] [rbp+58h] BYREF

  p_lock = &pgrlListeners->_lock;
  v4 = this;
  spListeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&pgrlListeners->_lock);
  spListeners.ptr_ = 0LL;
  v33.ptr_ = 0LL;
  v7 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, &std::nothrow);
  v32.buffer_ = v7;
  v8 = (CGITCallbackArray *)v7;
  if ( v7 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v7);
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v8->refcount_ = 1;
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v33.ptr_ = v8;
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v8->_rgspCallbacks._parray = 0LL;
    v8->_rgspCallbacks._celem = 0LL;
    v8->_rgspCallbacks._parrayT = 0LL;
    v8->_rgspCallbacks._celemCapacity = 0LL;
    celem = pgrlListeners->_rgspCallbacks._celem;
    v32.buffer_ = 0LL;
    if ( !celem )
      goto LABEL_5;
    v20 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
            &v8->_rgspCallbacks,
            celem,
            v9);
    v14 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v20);
    }
    else
    {
      parray = pgrlListeners->_rgspCallbacks._parray;
      v23 = &parray[pgrlListeners->_rgspCallbacks._celem];
      while ( 1 )
      {
        if ( parray == v23 )
        {
          v14 = 0;
          goto LABEL_34;
        }
        v24 = v8->_rgspCallbacks._celem;
        if ( v24 == v8->_rgspCallbacks._celemCapacity )
        {
          v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                  &v8->_rgspCallbacks,
                  v24 + 1,
                  v21);
          if ( v14 < 0 )
            break;
        }
        v25 = &v8->_rgspCallbacks._parray[v8->_rgspCallbacks._celem++];
        if ( v25 )
        {
          ptr = parray->ptr_;
          v25->ptr_ = parray->ptr_;
          if ( ptr )
            ptr->AddRef(ptr);
        }
        ++parray;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v14);
LABEL_34:
      v4 = this;
    }
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v33);
    }
    else
    {
LABEL_5:
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v8->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v8,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (void **)&spListeners.ptr_);
      else
        Interface = QueryInterface(v8, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spListeners.ptr_);
      v14 = Interface;
      Release = v8->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
      else
        Release(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v33);
    v14 = -2147024882;
  }
  ReleaseSRWLockShared_0(p_lock);
  v16 = spListeners.ptr_;
  if ( v14 >= 0 )
  {
    GetCount = spListeners.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spListeners.ptr_, &cListeners);
    }
    else
    {
      Count = GetCount(spListeners.ptr_, &cListeners);
      v16 = spListeners.ptr_;
    }
    if ( Count >= 0 )
    {
      for ( i = 0; i < cListeners; ++i )
      {
        spListener.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
        GetAt = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v16->GetAt;
        if ( GetAt == CGITCallbackArray::GetAt )
          v28 = CGITCallbackArray::GetAt(
                  (CGITCallbackArray *)v16,
                  i,
                  &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                  (void **)&spListener.ptr_);
        else
          v28 = GetAt(
                  (CGITCallbackArray *)v16,
                  i,
                  &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                  (void **)&spListener.ptr_);
        if ( v28 >= 0 )
        {
          zbid = (unsigned int)v4->_zbid;
          WorkAreaChanged = spListener.ptr_->WorkAreaChanged;
          if ( (char *)WorkAreaChanged == (char *)SttExperienceManager::WorkAreaChanged )
          {
            SttExperienceManager::WorkAreaChanged((SttExperienceManager *)spListener.ptr_, zbid, prc);
          }
          else if ( (char *)WorkAreaChanged == (char *)ModalWindowExperienceManager::WorkAreaChanged )
          {
            ModalWindowExperienceManager::WorkAreaChanged((ModalWindowExperienceManager *)spListener.ptr_, zbid, prc);
          }
          else
          {
            WorkAreaChanged(spListener.ptr_, zbid, prc);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
        v16 = spListeners.ptr_;
      }
    }
  }
  if ( v16 )
  {
    spListeners.ptr_ = 0LL;
    v16->Release(v16);
  }
}
