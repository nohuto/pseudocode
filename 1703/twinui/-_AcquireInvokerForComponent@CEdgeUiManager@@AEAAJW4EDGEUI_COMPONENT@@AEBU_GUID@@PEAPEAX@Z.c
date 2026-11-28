/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009100 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180009388 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180185650 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x18024F9F0 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1802506E0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1802507A0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x180250D5C (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008C30 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B370 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiIn.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5E8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x180454728 (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(
        CEdgeUiManager *this,
        unsigned int component,
        const _GUID *riid,
        void **ppvInvoker)
{
  __int64 v5; // rdi
  int v8; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  IEdgeUiInvocationProvider *ptr; // r12
  CTitleBarInvoker *v14; // rdx
  int Instance; // eax
  HRESULT Service; // eax
  __int64 v17; // rax
  IUnknown *v18; // rbx
  const GUID *v19; // rdx
  const tagLOCAL_OBJECT_ENTRY *v20; // rcx
  Microsoft::WRL::ComPtr<IUnknown> v21; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spInvoker; // [rsp+88h] [rbp+48h] BYREF

  v5 = (int)component;
  *ppvInvoker = 0LL;
  v8 = -2147024809;
  if ( component > 6 )
    return (unsigned int)v8;
  if ( !this->_rgInvokers[component].ptr_ )
  {
    ptr = this->_spInvocationProvider.ptr_;
    v8 = -2147023728;
    spInvoker.ptr_ = 0LL;
    if ( ptr )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      Service = ptr->GetInvoker(ptr, this->_spunkSite.ptr_, (EDGEUI_COMPONENT)v5, riid, &spInvoker.ptr_);
      goto LABEL_15;
    }
    if ( component )
    {
      if ( component == 2 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        spInvoker.ptr_ = 0LL;
        Instance = FindObjectInListAndCallCreator(
                     v20,
                     &CLSID_AppBar,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     (void **)&spInvoker.ptr_);
        goto LABEL_13;
      }
      if ( (int)component <= 2 )
      {
        v8 = -2147024809;
        goto LABEL_17;
      }
      if ( (int)component <= 4 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        Instance = CEdgeInvoker_CreateInstance((EDGEUI_COMPONENT)v5, v14, (void **)&spInvoker.ptr_);
LABEL_13:
        v8 = Instance;
        if ( Instance < 0 )
          goto LABEL_17;
        Service = IUnknown_SetSite(spInvoker.ptr_, this);
LABEL_15:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
      if ( component != 5 )
      {
        v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v17 )
        {
          v21.ptr_ = this->_spActionCenterExperienceManager.ptr_;
          v18 = v21.ptr_;
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v21);
          v21.ptr_ = spInvoker.ptr_;
          spInvoker.ptr_ = v18;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
          v8 = 0;
LABEL_16:
          Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_rgInvokers[v5], &spInvoker);
        }
LABEL_17:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_3;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      v19 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spInvoker);
      v19 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                v19,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&spInvoker.ptr_);
    goto LABEL_15;
  }
LABEL_3:
  v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_rgInvokers[v5].ptr_;
  QueryInterface = v9->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                           v9,
                           riid,
                           ppvInvoker);
  else
    return (unsigned int)QueryInterface(v9, riid, ppvInvoker);
}
