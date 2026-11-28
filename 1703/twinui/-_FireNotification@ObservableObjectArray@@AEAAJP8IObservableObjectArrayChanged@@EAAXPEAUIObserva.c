/*
 * XREFs of ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800ED890
 * Callers:
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800ED6B8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800EDDB0 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180327028 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800561E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180056270 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800571A0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXXZ @ 0x18018AAE4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXX.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ @ 0x18018AB74 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2C0 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ObservableObjectArray::_FireNotification(
        ObservableObjectArray *this,
        void (__fastcall *pMethod)(IObservableObjectArrayChanged *this, IObservableObjectArray *, IObservableItem *),
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  IObservableItem *v5; // r15
  ObservableArrayOperation v6; // r12d
  void (__fastcall *v7)(IObservableObjectArrayChanged *, IObservableObjectArray *, IObservableItem *); // r14
  Microsoft::WRL::FtmBase *v8; // rax
  CGITCallbackArray *v9; // rbx
  IMalloc *v10; // r8
  Microsoft::WRL::Details::ModuleBase *v11; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  HRESULT v15; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::FtmBase *v17; // rax
  CGITCallbackArray *v18; // rbx
  IMalloc *v19; // r8
  Microsoft::WRL::Details::ModuleBase *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 (__fastcall *v22)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT v23; // eax
  unsigned int (__fastcall *v24)(IUnknown *); // rax
  IObjectArray *v25; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  unsigned int m_index; // ecx
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *m_adapter; // rax
  IObservableObjectArrayChangedBeginEnd *v30; // rbx
  unsigned int v31; // r8d
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *v32; // rdx
  IObservableObjectArrayChangedBeginEnd *v33; // rcx
  IObjectArray *v34; // rcx
  IObjectArray *v35; // rbx
  __int64 (__fastcall *v36)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT v37; // eax
  unsigned int v38; // ecx
  const ObjectArrayAdapter<IObservableObjectArrayChanged> *v39; // rax
  IObservableObjectArrayChanged *v40; // rbx
  unsigned int v41; // r8d
  const ObjectArrayAdapter<IObservableObjectArrayChanged> *v42; // rdx
  IObservableObjectArrayChanged *v43; // rcx
  IObjectArray *v44; // rcx
  IObjectArray *v45; // rbx
  __int64 (__fastcall *v46)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT v47; // eax
  IObservableObjectArrayChangedBeginEnd *v48; // rbx
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *v49; // rdx
  unsigned int v50; // r8d
  unsigned int v51; // ecx
  const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *v52; // rax
  IObservableObjectArrayChangedBeginEnd *v53; // rcx
  IObjectArray *v54; // rcx
  IObjectArray *v55; // rcx
  IObjectArray *v56; // rcx
  HRESULT v58; // eax
  IMalloc *v59; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v61; // r12
  unsigned __int64 v62; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v63; // rdx
  IGITCookieObject *ptr; // rcx
  HRESULT v65; // eax
  IMalloc *v66; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *v67; // r15
  Microsoft::WRL::ComPtr<IGITCookieObject> *v68; // r12
  unsigned __int64 v69; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v70; // rdx
  IGITCookieObject *v71; // rcx
  IObjectArray *v72; // rbx
  HRESULT v73; // eax
  IObjectArray *v74; // rbx
  HRESULT v75; // eax
  IObjectArray *v76; // rbx
  HRESULT v77; // eax
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+30h] [rbp-D0h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v79; // [rsp+38h] [rbp-C8h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator v80; // [rsp+50h] [rbp-B0h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v81; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v82; // [rsp+80h] [rbp-80h] BYREF
  IObjectArray *v83; // [rsp+88h] [rbp-78h] BYREF
  unsigned int pcObjects; // [rsp+90h] [rbp-70h] BYREF
  IObjectArray *v85; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v86; // [rsp+A0h] [rbp-60h] BYREF
  IObjectArray *v87; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v88; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v89; // [rsp+B8h] [rbp-48h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v90; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v91; // [rsp+C8h] [rbp-38h] BYREF
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v92; // [rsp+D0h] [rbp-30h]
  ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator v93; // [rsp+E8h] [rbp-18h]
  ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator v94; // [rsp+100h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObservableObjectArrayChangedBeginEnd> listener; // [rsp+118h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v96; // [rsp+120h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v97; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]
  Microsoft::WRL::ComPtr<IObjectArray> spBeginEndListeners; // [rsp+180h] [rbp+80h] BYREF
  void (__fastcall *v100)(IObservableObjectArrayChanged *, IObservableObjectArray *, IObservableItem *); // [rsp+188h] [rbp+88h]
  ObservableArrayOperation v101; // [rsp+190h] [rbp+90h]
  IObservableItem *v102; // [rsp+198h] [rbp+98h]

  v102 = pItem;
  v101 = operation;
  v100 = pMethod;
  spBeginEndListeners.ptr_ = 0LL;
  v5 = pItem;
  v6 = operation;
  v7 = pMethod;
  AcquireSRWLockShared_0(&this->_beginEndEventListeners._lock);
  spBeginEndListeners.ptr_ = 0LL;
  v82.ptr_ = 0LL;
  v8 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, &std::nothrow);
  v89.buffer_ = v8;
  v9 = (CGITCallbackArray *)v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v89);
    Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v82);
    v15 = -2147024882;
    goto LABEL_9;
  }
  Microsoft::WRL::FtmBase::FtmBase(v8);
  v11 = Microsoft::WRL::Details::ModuleBase::module_;
  v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v9->refcount_ = 1;
  if ( v11 )
    v11->IncrementObjectCount(v11);
  v82.ptr_ = v9;
  v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v9->_rgspCallbacks._parray = 0LL;
  v9->_rgspCallbacks._celem = 0LL;
  v9->_rgspCallbacks._parrayT = 0LL;
  v9->_rgspCallbacks._celemCapacity = 0LL;
  celem = this->_beginEndEventListeners._rgspCallbacks._celem;
  v89.buffer_ = 0LL;
  if ( !celem )
    goto LABEL_5;
  v58 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
          &v9->_rgspCallbacks,
          celem,
          v10);
  v15 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v58);
    goto LABEL_86;
  }
  parray = this->_beginEndEventListeners._rgspCallbacks._parray;
  v61 = &parray[this->_beginEndEventListeners._rgspCallbacks._celem];
  if ( parray != v61 )
  {
    while ( 1 )
    {
      v62 = v9->_rgspCallbacks._celem;
      if ( v62 == v9->_rgspCallbacks._celemCapacity )
      {
        v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                &v9->_rgspCallbacks,
                v62 + 1,
                v59);
        if ( v15 < 0 )
          break;
      }
      v63 = &v9->_rgspCallbacks._parray[v9->_rgspCallbacks._celem++];
      if ( v63 )
      {
        ptr = parray->ptr_;
        v63->ptr_ = parray->ptr_;
        if ( ptr )
          ptr->AddRef(ptr);
      }
      if ( ++parray == v61 )
        goto LABEL_83;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v15);
    v7 = v100;
    v6 = v101;
LABEL_86:
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v89);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v82);
      v5 = v102;
      goto LABEL_9;
    }
    goto LABEL_84;
  }
LABEL_83:
  v6 = v101;
  v7 = v100;
LABEL_84:
  v5 = v102;
LABEL_5:
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v9->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v9,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)&spBeginEndListeners.ptr_);
  else
    Interface = QueryInterface(v9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spBeginEndListeners.ptr_);
  v15 = Interface;
  v82.ptr_ = 0LL;
  Release = v9->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  else
    Release(v9);
LABEL_9:
  ReleaseSRWLockShared_0(&this->_beginEndEventListeners._lock);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v15);
    goto LABEL_70;
  }
  AcquireSRWLockShared_0(&this->_eventListeners._lock);
  spListeners.ptr_ = 0LL;
  v91.ptr_ = 0LL;
  v17 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, &std::nothrow);
  v90.buffer_ = v17;
  v18 = (CGITCallbackArray *)v17;
  if ( v17 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v17);
    v20 = Microsoft::WRL::Details::ModuleBase::module_;
    v18->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v18->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v18->refcount_ = 1;
    if ( v20 )
      v20->IncrementObjectCount(v20);
    v91.ptr_ = v18;
    v18->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v18->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v18->_rgspCallbacks._parray = 0LL;
    v18->_rgspCallbacks._celem = 0LL;
    v18->_rgspCallbacks._parrayT = 0LL;
    v18->_rgspCallbacks._celemCapacity = 0LL;
    v21 = this->_eventListeners._rgspCallbacks._celem;
    v90.buffer_ = 0LL;
    if ( !v21 )
      goto LABEL_14;
    v65 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
            &v18->_rgspCallbacks,
            v21,
            v19);
    v15 = v65;
    if ( v65 >= 0 )
    {
      v67 = this->_eventListeners._rgspCallbacks._parray;
      v68 = &v67[this->_eventListeners._rgspCallbacks._celem];
      if ( v67 == v68 )
      {
LABEL_101:
        v6 = v101;
        v5 = v102;
        goto LABEL_102;
      }
      while ( 1 )
      {
        v69 = v18->_rgspCallbacks._celem;
        if ( v69 == v18->_rgspCallbacks._celemCapacity )
        {
          v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                  &v18->_rgspCallbacks,
                  v69 + 1,
                  v66);
          if ( v15 < 0 )
            break;
        }
        v70 = &v18->_rgspCallbacks._parray[v18->_rgspCallbacks._celem++];
        if ( v70 )
        {
          v71 = v67->ptr_;
          v70->ptr_ = v67->ptr_;
          if ( v71 )
            v71->AddRef(v71);
        }
        if ( ++v67 == v68 )
          goto LABEL_101;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v15);
      v5 = v102;
      v6 = v101;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v65);
    }
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v90);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v91);
      v7 = v100;
      goto LABEL_18;
    }
LABEL_102:
    v7 = v100;
LABEL_14:
    v22 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v18->QueryInterface;
    if ( v22 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v23 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v18,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spListeners.ptr_);
    else
      v23 = v22(v18, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spListeners.ptr_);
    v15 = v23;
    v24 = v18->Release;
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
    else
      v24(v18);
    goto LABEL_18;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v90);
  Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v91);
  v15 = -2147024882;
LABEL_18:
  ReleaseSRWLockShared_0(&this->_eventListeners._lock);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v15);
  }
  else
  {
    v25 = spBeginEndListeners.ptr_;
    v83 = spBeginEndListeners.ptr_;
    if ( spBeginEndListeners.ptr_ )
      spBeginEndListeners.ptr_->AddRef(spBeginEndListeners.ptr_);
    pcObjects = 0;
    GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v25->GetCount;
    if ( GetCount == CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v25, &pcObjects);
    else
      Count = GetCount((CGITCallbackArray *)v25, &pcObjects);
    if ( Count < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
    m_index = 0;
    m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v83;
    v30 = 0LL;
    v79.m_index = 0;
    v79.m_currentObject.ptr_ = 0LL;
    v79.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v83;
    if ( pcObjects )
    {
      while ( 1 )
      {
        v72 = m_adapter->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v79.m_currentObject);
        v73 = v72->GetAt(
                v72,
                v79.m_index,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                (void **)&v79.m_currentObject.ptr_);
        if ( v73 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v73);
        m_adapter = v79.m_adapter;
        m_index = v79.m_index + 1;
        v79.m_index = m_index;
        if ( m_index >= v79.m_adapter->m_count )
          goto LABEL_114;
      }
      m_adapter = v79.m_adapter;
      m_index = v79.m_index;
LABEL_114:
      v30 = v79.m_currentObject.ptr_;
    }
    v31 = pcObjects;
    v32 = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v83;
    v92.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v83;
    v92.m_index = pcObjects;
    v92.m_currentObject.ptr_ = 0LL;
    while ( m_index != v31 || m_adapter != v32 )
    {
      listener.ptr_ = v30;
      if ( v30 )
        v30->AddRef(v30);
      v30->ItemOperationBegin(v30, this, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
      ++v79.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v79);
      m_adapter = v79.m_adapter;
      m_index = v79.m_index;
      v32 = v92.m_adapter;
      v31 = v92.m_index;
      v30 = v79.m_currentObject.ptr_;
    }
    v33 = v92.m_currentObject.ptr_;
    if ( v92.m_currentObject.ptr_ )
    {
      v92.m_currentObject.ptr_ = 0LL;
      v33->Release(v33);
      v30 = v79.m_currentObject.ptr_;
    }
    if ( v30 )
    {
      v79.m_currentObject.ptr_ = 0LL;
      v30->Release(v30);
    }
    v34 = v83;
    if ( v83 )
    {
      v83 = 0LL;
      v34->Release(v34);
    }
    v35 = spListeners.ptr_;
    v85 = spListeners.ptr_;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    v86 = 0;
    v36 = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v35->GetCount;
    if ( v36 == CGITCallbackArray::GetCount )
      v37 = CGITCallbackArray::GetCount((CGITCallbackArray *)v35, &v86);
    else
      v37 = v36((CGITCallbackArray *)v35, &v86);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v37);
    v38 = 0;
    v39 = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *)&v85;
    v40 = 0LL;
    v80.m_index = 0;
    v80.m_currentObject.ptr_ = 0LL;
    v80.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *const)&v85;
    if ( v86 )
    {
      while ( 1 )
      {
        v74 = v39->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v80.m_currentObject);
        v75 = v74->GetAt(
                v74,
                v80.m_index,
                &GUID_434427b5_b731_4e25_88e8_c165bd05b8f4,
                (void **)&v80.m_currentObject.ptr_);
        if ( v75 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v75);
        v39 = v80.m_adapter;
        v38 = v80.m_index + 1;
        v80.m_index = v38;
        if ( v38 >= v80.m_adapter->m_count )
          goto LABEL_123;
      }
      v39 = v80.m_adapter;
      v38 = v80.m_index;
LABEL_123:
      v40 = v80.m_currentObject.ptr_;
    }
    v41 = v86;
    v42 = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *)&v85;
    v93.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChanged> *const)&v85;
    v93.m_index = v86;
    v93.m_currentObject.ptr_ = 0LL;
    while ( v38 != v41 || v39 != v42 )
    {
      v96.ptr_ = (ITaskService *)v40;
      if ( v40 )
        v40->AddRef(v40);
      v7(v40, this, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
      ++v80.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator::GetCurrentObject(&v80);
      v39 = v80.m_adapter;
      v38 = v80.m_index;
      v42 = v93.m_adapter;
      v41 = v93.m_index;
      v40 = v80.m_currentObject.ptr_;
    }
    v43 = v93.m_currentObject.ptr_;
    if ( v93.m_currentObject.ptr_ )
    {
      v93.m_currentObject.ptr_ = 0LL;
      v43->Release(v43);
      v40 = v80.m_currentObject.ptr_;
    }
    if ( v40 )
    {
      v80.m_currentObject.ptr_ = 0LL;
      v40->Release(v40);
    }
    v44 = v85;
    if ( v85 )
    {
      v85 = 0LL;
      v44->Release(v44);
    }
    v45 = spBeginEndListeners.ptr_;
    v87 = spBeginEndListeners.ptr_;
    if ( spBeginEndListeners.ptr_ )
      spBeginEndListeners.ptr_->AddRef(spBeginEndListeners.ptr_);
    v88 = 0;
    v46 = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v45->GetCount;
    if ( v46 == CGITCallbackArray::GetCount )
      v47 = CGITCallbackArray::GetCount((CGITCallbackArray *)v45, &v88);
    else
      v47 = v46((CGITCallbackArray *)v45, &v88);
    if ( v47 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v47);
    v48 = 0LL;
    v81.m_index = 0;
    v49 = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v87;
    v50 = 0;
    v81.m_currentObject.ptr_ = 0LL;
    v81.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v87;
    if ( v88 )
    {
      while ( 1 )
      {
        v76 = v49->m_objectArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v81.m_currentObject);
        v77 = v76->GetAt(
                v76,
                v81.m_index,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                (void **)&v81.m_currentObject.ptr_);
        if ( v77 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x32u, "Shell\\inc\\ObjectArrayAdapter.h", v77);
        v49 = v81.m_adapter;
        v50 = v81.m_index + 1;
        v81.m_index = v50;
        if ( v50 >= v81.m_adapter->m_count )
          goto LABEL_132;
      }
      v49 = v81.m_adapter;
      v50 = v81.m_index;
LABEL_132:
      v48 = v81.m_currentObject.ptr_;
    }
    v51 = v88;
    v52 = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *)&v87;
    v94.m_adapter = (const ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd> *const)&v87;
    v94.m_index = v88;
    v94.m_currentObject.ptr_ = 0LL;
    while ( v50 != v51 || v49 != v52 )
    {
      v97.ptr_ = (ITaskService *)v48;
      if ( v48 )
        v48->AddRef(v48);
      v48->ItemOperationEnd(v48, this, v6, v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v97);
      ++v81.m_index;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v81);
      v49 = v81.m_adapter;
      v50 = v81.m_index;
      v52 = v94.m_adapter;
      v51 = v94.m_index;
      v48 = v81.m_currentObject.ptr_;
    }
    v53 = v94.m_currentObject.ptr_;
    if ( v94.m_currentObject.ptr_ )
    {
      v94.m_currentObject.ptr_ = 0LL;
      v53->Release(v53);
      v48 = v81.m_currentObject.ptr_;
    }
    if ( v48 )
    {
      v81.m_currentObject.ptr_ = 0LL;
      v48->Release(v48);
    }
    v54 = v87;
    if ( v87 )
    {
      v87 = 0LL;
      v54->Release(v54);
    }
    v15 = 0;
  }
  v55 = spListeners.ptr_;
  if ( spListeners.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    v55->Release(v55);
  }
LABEL_70:
  v56 = spBeginEndListeners.ptr_;
  if ( spBeginEndListeners.ptr_ )
  {
    spBeginEndListeners.ptr_ = 0LL;
    v56->Release(v56);
  }
  return (unsigned int)v15;
}
