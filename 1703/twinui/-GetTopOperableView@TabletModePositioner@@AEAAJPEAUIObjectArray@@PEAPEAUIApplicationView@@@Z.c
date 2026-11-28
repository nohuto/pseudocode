/*
 * XREFs of ?GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z @ 0x180458450
 * Callers:
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x18045D238 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA338 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::GetTopOperableView(
        TabletModePositioner *this,
        IObjectArray *viewArray,
        IApplicationView **view)
{
  IVirtualDesktopManagerInternal *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IApplicationView *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> position; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> candidateView; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentVirtualDesktop; // [rsp+30h] [rbp-50h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v15; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v17; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  int isVisible; // [rsp+A0h] [rbp+20h] BYREF
  int onCurrentVirtualDesktop; // [rsp+B0h] [rbp+30h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+B8h] [rbp+38h] BYREF

  *view = 0LL;
  ptr = this->m_virtualDesktopManager.ptr_;
  currentVirtualDesktop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentVirtualDesktop);
  v6 = ptr->GetCurrentDesktop(ptr, &currentVirtualDesktop.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v15, viewArray);
    ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v15, &result);
    ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v15, &v17);
    while ( 1 )
    {
      if ( result.m_index == v17.m_index && result.m_adapter == v17.m_adapter )
      {
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v17);
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
        ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v15);
        v7 = -2147023728;
        goto LABEL_21;
      }
      ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
        (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&candidateView);
      v8 = candidateView.ptr_;
      if ( TabletModePositionerHelpers::IsOperableView(candidateView.ptr_) )
      {
        v9 = v8->GetVisibility(v8, &isVisible);
        if ( v9 < 0 )
        {
          v10 = 1970;
LABEL_9:
          wil::details::in1diag3::_Log_Hr(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v9);
          goto LABEL_18;
        }
        if ( isVisible )
        {
          v9 = currentVirtualDesktop.ptr_->IsViewVisible(currentVirtualDesktop.ptr_, v8, &onCurrentVirtualDesktop);
          if ( v9 < 0 )
          {
            v10 = 1972;
            goto LABEL_9;
          }
          if ( onCurrentVirtualDesktop )
          {
            position.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
            if ( v8->GetPosition(v8, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&position.ptr_) >= 0
              && position.ptr_->GetArrangedState(position.ptr_, &state) >= 0
              && state != ABVS_MINIMIZED )
            {
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&candidateView);
              *view = v8;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&candidateView);
              ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v17);
              ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
              ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v15);
              v7 = 0;
              goto LABEL_21;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
          }
        }
      }
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&candidateView);
      ++result.m_index;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7AAu,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v6);
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentVirtualDesktop);
  return v7;
}
