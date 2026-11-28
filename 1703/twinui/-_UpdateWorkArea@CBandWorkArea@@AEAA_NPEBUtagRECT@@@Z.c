/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800738BC
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180073D80 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800561E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180056270 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800571A0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2C0 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, tagRECT *prcNewOuterWorkArea)
{
  CSRWLock *p_rwWALock; // rsi
  char v5; // r12
  bool v6; // r15
  Microsoft::WRL::FtmBase *v7; // rax
  CGITCallbackArray *v8; // rbx
  unsigned __int64 v9; // r8
  Microsoft::WRL::Details::ModuleBase *v10; // rcx
  unsigned __int64 celem; // rdx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT v13; // eax
  HRESULT v14; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IObjectArray *v16; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int v19; // edi
  HRESULT v21; // eax
  unsigned __int64 v22; // r8
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rsi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v24; // r15
  unsigned __int64 v25; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v26; // rdx
  IGITCookieObject *ptr; // rcx
  IImmersiveLayoutClient *v28; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> spClientCookies; // [rsp+38h] [rbp-31h] BYREF
  unsigned int cCookies; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayoutClient> spClient; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v32; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v33; // [rsp+58h] [rbp-11h] BYREF
  RECT *lprc1; // [rsp+60h] [rbp-9h]
  tagRECT rcInner; // [rsp+68h] [rbp-1h] BYREF
  tagRECT rcClient; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_rwWALock = &this->_rwWALock;
  lprc1 = prcNewOuterWorkArea;
  v5 = 0;
  AcquireSRWLockExclusive(&this->_rwWALock.m_SRWLock);
  if ( !EqualRect(prcNewOuterWorkArea, &this->_rcOuterWorkArea) )
  {
    CopyRect(&this->_rcOuterWorkArea, prcNewOuterWorkArea);
    v5 = 1;
  }
  CopyRect(&rcInner, &this->_rcOuterWorkArea);
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  v6 = 1;
  if ( IsRectEmpty(&rcInner) )
    goto LABEL_21;
  AcquireSRWLockShared_0(&this->_grlClients._lock);
  spClientCookies.ptr_ = 0LL;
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
    v32.buffer_ = 0LL;
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    v8->_rgspCallbacks._parray = 0LL;
    v8->_rgspCallbacks._celem = 0LL;
    v8->_rgspCallbacks._parrayT = 0LL;
    v8->_rgspCallbacks._celemCapacity = 0LL;
    celem = this->_grlClients._rgspCallbacks._celem;
    v33.ptr_ = v8;
    if ( !celem )
      goto LABEL_8;
    v21 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
            &v8->_rgspCallbacks,
            celem,
            v9);
    v14 = v21;
    if ( v21 >= 0 )
    {
      parray = this->_grlClients._rgspCallbacks._parray;
      v24 = &parray[this->_grlClients._rgspCallbacks._celem];
      while ( 1 )
      {
        if ( parray == v24 )
        {
          v14 = 0;
          goto LABEL_39;
        }
        v25 = v8->_rgspCallbacks._celem;
        if ( v25 == v8->_rgspCallbacks._celemCapacity )
        {
          v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                  &v8->_rgspCallbacks,
                  v25 + 1,
                  v22);
          if ( v14 < 0 )
            break;
        }
        v26 = &v8->_rgspCallbacks._parray[v8->_rgspCallbacks._celem++];
        if ( v26 )
        {
          ptr = parray->ptr_;
          v26->ptr_ = parray->ptr_;
          if ( ptr )
            ptr->AddRef(ptr);
        }
        ++parray;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v14);
LABEL_39:
      v6 = 1;
      p_rwWALock = &this->_rwWALock;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v21);
    }
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v32);
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v33);
    }
    else
    {
LABEL_8:
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v8->QueryInterface;
      v13 = QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
          ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v8,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&spClientCookies.ptr_)
          : QueryInterface(v8, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spClientCookies.ptr_);
      v14 = v13;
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
  ReleaseSRWLockShared_0(&this->_grlClients._lock);
  if ( v14 < 0 )
  {
LABEL_53:
    v16 = spClientCookies.ptr_;
  }
  else
  {
    v16 = spClientCookies.ptr_;
    GetCount = spClientCookies.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spClientCookies.ptr_, &cCookies);
    }
    else
    {
      Count = GetCount(spClientCookies.ptr_, &cCookies);
      v16 = spClientCookies.ptr_;
    }
    if ( Count >= 0 )
    {
      v19 = 0;
      while ( v19 < cCookies )
      {
        spClient.ptr_ = 0LL;
        if ( v16->GetAt(v16, v19, &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39, (void **)&spClient.ptr_) >= 0 )
        {
          if ( spClient.ptr_->QueryWorkArea(spClient.ptr_, &rcInner, &rcClient) >= 0 )
          {
            spClient.ptr_->WorkAreaChanged(spClient.ptr_, this->_zbid, &rcInner);
            SubtractRect(&rcInner, &rcInner, &rcClient);
          }
          AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
          v6 = EqualRect(lprc1, &this->_rcOuterWorkArea);
          ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
        }
        v28 = spClient.ptr_;
        if ( spClient.ptr_ )
        {
          spClient.ptr_ = 0LL;
          v28->Release(v28);
        }
        ++v19;
        if ( !v6 )
          goto LABEL_53;
        v16 = spClientCookies.ptr_;
      }
    }
  }
  if ( v16 )
  {
    spClientCookies.ptr_ = 0LL;
    v16->Release(v16);
  }
  if ( !v6 )
    return 0;
LABEL_21:
  AcquireSRWLockExclusive(&p_rwWALock->m_SRWLock);
  if ( !EqualRect(&rcInner, &this->_rcInnerWorkArea) )
  {
    v5 = 1;
    CopyRect(&this->_rcInnerWorkArea, &rcInner);
  }
  ReleaseSRWLockExclusive(&p_rwWALock->m_SRWLock);
  return v5;
}
