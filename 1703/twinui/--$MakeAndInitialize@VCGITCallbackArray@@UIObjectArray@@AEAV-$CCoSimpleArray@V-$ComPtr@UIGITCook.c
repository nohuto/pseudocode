/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800896F0
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068900 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18008945C (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800571A0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180089B04 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
        IUnknown **ppvObject,
        CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *arg1)
{
  Microsoft::WRL::FtmBase *v2; // rdi
  Microsoft::WRL::FtmBase *v5; // rax
  Microsoft::WRL::FtmBase *v6; // rbx
  HRESULT v7; // ebx
  Microsoft::WRL::Details::ModuleBase *v8; // rcx
  unsigned __int64 celem; // r8
  unsigned __int64 v10; // rbp
  unsigned __int64 ptr; // r9
  __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // edx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // r14
  Microsoft::WRL::ComPtr<IGITCookieObject> *v19; // rbp
  IMarshal *v20; // rdx
  IGITCookieObject **v21; // rdx
  IGITCookieObject *v22; // rcx
  IObjectArray v23; // rcx
  void (*Release)(void); // rax
  CGITCallbackArray *(__fastcall *v25)(CGITCallbackArray *, char); // rax
  Microsoft::WRL::FtmBase_vtbl *i; // rsi
  IMarshal *v27; // rax
  IMarshal_vtbl *v28; // rcx
  void *retaddr; // [rsp+78h] [rbp+0h]
  void *pv; // [rsp+80h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CGITCallbackArray> allocator; // [rsp+90h] [rbp+18h]
  Microsoft::WRL::ComPtr<CGITCallbackArray> object; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, &std::nothrow);
  allocator.buffer_ = v5;
  v6 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_46;
  }
  Microsoft::WRL::FtmBase::FtmBase(v5);
  v8 = Microsoft::WRL::Details::ModuleBase::module_;
  v6->__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  v6[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)&v6[1].gap8 + 1) = 1;
  if ( v8 )
    v8->IncrementObjectCount(v8);
  allocator.buffer_ = 0LL;
  v6->__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  v2 = v6;
  v6[1].__vftable = (Microsoft::WRL::FtmBase_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  v6[1].marshaller_.ptr_ = 0LL;
  v6[2].__vftable = 0LL;
  *(_QWORD *)&v6[2].gap8 = 0LL;
  v6[2].marshaller_.ptr_ = 0LL;
  celem = arg1->_celem;
  if ( !celem )
    goto LABEL_23;
  v10 = 4294967294LL;
  v7 = -2147024774;
  if ( celem > 0xFFFFFFFE )
    goto LABEL_21;
  ptr = (unsigned __int64)v2[2].marshaller_.ptr_;
  if ( celem <= ptr )
    goto LABEL_28;
  v12 = 2 * ptr;
  if ( !is_mul_ok(ptr, 2uLL) )
  {
    v7 = -2147024362;
    goto LABEL_21;
  }
  v13 = ptr + 4096;
  if ( v2[2].marshaller_.ptr_ <= (IMarshal *)0x1000 )
    v13 = v12;
  v14 = v13;
  if ( celem > v13 )
    v14 = arg1->_celem;
  if ( v14 <= 0xFFFFFFFE )
  {
    v10 = v13;
    if ( celem > v13 )
      v10 = arg1->_celem;
  }
  pv = 0LL;
  if ( !is_mul_ok(v10, 8uLL) )
  {
    v7 = -2147024362;
    v15 = -2147024362;
    goto LABEL_20;
  }
  v15 = CTCoAllocPolicy::Realloc(&pv, (v10 * (unsigned __int128)8uLL) >> 64, v2[1].marshaller_.ptr_, 8 * v10, &pv);
  v7 = v15;
  if ( v15 >= 0 )
  {
    v2[1].marshaller_.ptr_ = (IMarshal *)pv;
    v2[2].marshaller_.ptr_ = (IMarshal *)v10;
LABEL_20:
    if ( v15 < 0 )
      goto LABEL_21;
LABEL_28:
    parray = arg1->_parray;
    v19 = &arg1->_parray[arg1->_celem];
    if ( arg1->_parray == v19 )
      goto LABEL_23;
    while ( 1 )
    {
      v20 = (IMarshal *)v2[2].__vftable;
      if ( v20 == v2[2].marshaller_.ptr_ )
      {
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&v2[1].marshaller_,
               (unsigned __int64)&v20->__vftable + 1,
               celem);
        if ( v7 < 0 )
          break;
      }
      v21 = (IGITCookieObject **)&v2[1].marshaller_.ptr_[(__int64)v2[2].__vftable++];
      if ( v21 )
      {
        v22 = parray->ptr_;
        *v21 = parray->ptr_;
        if ( v22 )
          v22->AddRef(v22);
      }
      if ( ++parray == v19 )
        goto LABEL_23;
    }
    v16 = 99;
    goto LABEL_22;
  }
LABEL_21:
  v16 = 95;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v16, "shell\\lib\\gitreglist.cpp", v7);
  if ( v7 < 0 )
    goto LABEL_46;
LABEL_23:
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v2->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = v2;
      v2->AddRef(v2);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        *ppvObject = v2;
LABEL_41:
        v7 = 0;
        goto LABEL_42;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *ppvObject = v2;
        v7 = 0;
LABEL_42:
        (*ppvObject)->AddRef(*ppvObject);
        goto LABEL_46;
      }
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
      {
        *ppvObject = v2 + 1;
        goto LABEL_41;
      }
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = QueryInterface(
           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v2,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)ppvObject);
  }
LABEL_46:
  if ( v2 )
  {
    v23.__vftable = (IObjectArray_vtbl *)v2->__vftable;
    object.ptr_ = 0LL;
    Release = (void (*)(void))v23.Release;
    if ( (char *)Release != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
LABEL_60:
      Release();
      return (unsigned int)v7;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)&v2[1].gap8 + 1) )
    {
      v25 = (CGITCallbackArray *(__fastcall *)(CGITCallbackArray *, char))v2->__vftable[1].QueryInterface;
      if ( v25 == CGITCallbackArray::`scalar deleting destructor' )
      {
        if ( v2[1].marshaller_.ptr_ )
        {
          for ( i = 0LL; i < v2[2].__vftable; i = (Microsoft::WRL::FtmBase_vtbl *)((char *)i + 1) )
          {
            v27 = v2[1].marshaller_.ptr_;
            v28 = v27[(_QWORD)i].__vftable;
            if ( v28 )
            {
              v27[(_QWORD)i].__vftable = 0LL;
              (*((void (__fastcall **)(IMarshal_vtbl *))v28->QueryInterface + 2))(v28);
            }
          }
          CoTaskMemFree(v2[1].marshaller_.ptr_);
          v2[1].marshaller_.ptr_ = 0LL;
        }
        v2[2].__vftable = 0LL;
        v2[2].marshaller_.ptr_ = 0LL;
        *((_DWORD *)&v2[1].gap8 + 1) = -1073741823;
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v2);
        operator delete(v2);
      }
      else
      {
        v25((CGITCallbackArray *)v2, 1);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        goto LABEL_60;
      }
    }
  }
  return (unsigned int)v7;
}
