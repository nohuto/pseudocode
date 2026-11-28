/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DDE8
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18041C278 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18041D1F4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041D690 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DD04 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18041E198 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041E210 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1804EA08C (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *currentTarget,
        ITabletModePositioner *tabletModePositioner,
        Action *action,
        IAppLayoutOperation **operation)
{
  IAppLayoutOperation **v5; // r14
  unsigned __int64 celem; // rbx
  unsigned __int64 v12; // rbx
  StackEntry *v13; // rdx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  HRESULT v16; // eax
  unsigned int v17; // edx
  IAppLayout *ptr; // rbx
  unsigned int v19; // eax
  BackStack *v20; // rcx
  HRESULT ApplicationViewsInActivationOrder; // eax
  BackStack *v22; // rcx
  BackOperationFlags v23; // r9d
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<IApplicationView> *p_viewNewer; // rcx
  BackStack *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  HRESULT v29; // eax
  BackStack *v30; // rcx
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  HRESULT AppFullScreenHelper; // eax
  BackStack *v34; // rcx
  BackOperationFlags v35; // r9d
  unsigned int v36; // edx
  StackEntry stackTop; // [rsp+30h] [rbp-30h] BYREF
  StackEntry v38; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> viewNewer; // [rsp+90h] [rbp+30h] BYREF

  v5 = operation;
  *action = SuppressPotential;
  *v5 = 0LL;
  celem = this->m_stack._celem;
  if ( !celem )
    return 0LL;
  *action = Default;
  v12 = celem - 1;
  v13 = &this->m_stack._parray[v12];
  if ( v13->type )
  {
    if ( v13->type != AppLayout )
    {
      v15 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x102u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        -2147418113);
      return v15;
    }
    StackEntry::StackEntry(&stackTop, v13);
    v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            &this->m_stack,
            v12);
    v15 = v16;
    if ( v16 < 0 )
    {
      v17 = 147;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v16);
LABEL_50:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&stackTop.viewTarget);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&stackTop);
      return v15;
    }
    ptr = stackTop.appLayout.ptr_;
    v19 = stackTop.appLayout.ptr_->GetItemCountOfType(stackTop.appLayout.ptr_, ALIT_APP);
    if ( v19 == 2 )
    {
      if ( (stackTop.flags & 1) != 0
        && (unsigned int)SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)stackTop.viewTarget.ptr_,
                           currentTarget) )
      {
        viewNewer.ptr_ = 0LL;
        operation = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
        ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                              ptr,
                                              &viewNewer.ptr_,
                                              (IApplicationView **)&operation);
        v15 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v24 = 158;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v24,
            "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            ApplicationViewsInActivationOrder);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
          p_viewNewer = &viewNewer;
LABEL_47:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_viewNewer);
          goto LABEL_50;
        }
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(
                                              v22,
                                              tabletModePositioner,
                                              (IApplicationView *)operation,
                                              v23,
                                              v5);
        v15 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v24 = 160;
          goto LABEL_18;
        }
        *action = SuppressImplicit|SuppressPotential;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
      }
      else
      {
        *action = SuppressImplicit|SuppressPotential;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v20, tabletModePositioner, ptr, v5);
        v15 = v16;
        if ( v16 < 0 )
        {
          v17 = 167;
          goto LABEL_10;
        }
      }
LABEL_49:
      v15 = 0;
      goto LABEL_50;
    }
    if ( v19 != 1 )
    {
      *action = SuppressPotential;
      goto LABEL_49;
    }
    if ( ptr->IsFullScreen(ptr) )
    {
      v27 = this->m_stack._celem;
      if ( !v27 )
      {
        *action = SuppressImplicit|SuppressPotential;
        v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v26, tabletModePositioner, ptr, v5);
        v15 = v16;
        if ( v16 < 0 )
        {
          v17 = 184;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v28 = v27 - 1;
      StackEntry::StackEntry(&v38, &this->m_stack._parray[v27 - 1]);
      v29 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
              &this->m_stack,
              v28);
      v15 = v29;
      if ( v29 < 0 )
      {
        v31 = 199;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v31,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v29);
LABEL_39:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v38.viewTarget);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v38);
        goto LABEL_50;
      }
      if ( v38.type )
      {
        if ( v38.type != AppLayout )
        {
          v15 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xEAu,
            "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            -2147418113);
          goto LABEL_39;
        }
        v29 = BackStack::SwitchToCustomLayoutHelper(v30, tabletModePositioner, v38.appLayout.ptr_, Default, v5);
        v15 = v29;
        if ( v29 < 0 )
        {
          v31 = 227;
          goto LABEL_35;
        }
        *action = SuppressImplicit|SuppressPotential;
      }
      else
      {
        v32 = this->m_stack._celem;
        *action = SuppressPotential;
        if ( this->m_stack._parray[v32 - 1].type == AppLayout )
          this->m_applyLayoutOnTargetChangedToLauncher = 1;
      }
      v15 = 0;
      goto LABEL_39;
    }
    operation = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
    AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                            ptr,
                            (IApplicationView **)&operation,
                            0LL);
    v15 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(
                              v34,
                              tabletModePositioner,
                              (IApplicationView *)operation,
                              v35,
                              v5);
      v15 = AppFullScreenHelper;
      if ( AppFullScreenHelper >= 0 )
      {
        *action = SuppressImplicit|SuppressPotential;
        v15 = 0;
        goto LABEL_46;
      }
      v36 = 242;
    }
    else
    {
      v36 = 241;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v36,
      "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      AppFullScreenHelper);
LABEL_46:
    p_viewNewer = (Microsoft::WRL::ComPtr<IApplicationView> *)&operation;
    goto LABEL_47;
  }
  v14 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          &this->m_stack,
          v12);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *action = SuppressImplicit;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x87u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v14);
  return v15;
}
