/*
 * XREFs of ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180415B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1801A4AB0 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetViewsForPositioner(
        ShellPositionerManager *this,
        SHELL_POSITIONER_TYPE positionerType,
        IImmersiveMonitor *monitor,
        IObjectArray **viewArray)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  const _GUID *v12; // rdx
  int v13; // ecx
  HRESULT Instance; // eax
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IObjectCollection> viewCollection; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> completeViewArray; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int viewCount; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+98h] [rbp+48h] BYREF

  v22 = -2LL;
  *viewArray = 0LL;
  completeViewArray.ptr_ = 0LL;
  v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>::IShellPositionerManagerInternal::IUnknown::__vftable;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&completeViewArray);
  v9 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *, Microsoft::WRL::ComPtr<IObjectArray> *))v8->QueryInterface
        + 4))(
         v8,
         &completeViewArray);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 314;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v9);
    goto LABEL_20;
  }
  v9 = completeViewArray.ptr_->GetCount(completeViewArray.ptr_, &viewCount);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 317;
    goto LABEL_5;
  }
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
  Instance = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&viewCollection.ptr_);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    for ( i = 0; i < viewCount; ++i )
    {
      view.ptr_ = 0LL;
      ptr = completeViewArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ptr->GetAt(ptr, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0
        && (!monitor || ApplicationViewHelpers::IsViewOnMonitor(view.ptr_, monitor)) )
      {
        priority.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
        if ( (int)ShellPositionerManager::GetPositionerPriorityForView(
                    (ShellPositionerManager *)((char *)this - 64),
                    view.ptr_,
                    &priority.ptr_) >= 0
          && priority.ptr_->GetCurrentPositioner(priority.ptr_) == positionerType )
        {
          viewCollection.ptr_->AddObject(viewCollection.ptr_, view.ptr_);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    }
    v17 = viewCollection.ptr_->QueryInterface(
            viewCollection.ptr_,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            (void **)viewArray);
    v10 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x154u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x140u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
LABEL_20:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&completeViewArray);
  return v10;
}
