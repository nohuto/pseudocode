/*
 * XREFs of ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180421E4C
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18041FFA0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
 */

char __fastcall CShellSnapComponent::_IsEdgeCompletelyOccluded(
        CShellSnapComponent *this,
        const Geometry::CRect *edgeRect,
        ISnappedWindow *primaryWindow,
        ISnappedWindow *secondaryWindow)
{
  IApplicationViewCollection *ptr; // rbx
  char v5; // si
  HRESULT v9; // eax
  HRGN RectRgnIndirect; // rdi
  char v11; // r14
  char v12; // r15
  IVirtualDesktop *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRGN v16; // rax
  HRGN v17; // rbx
  Microsoft::WRL::ComPtr<IVirtualDesktop> v19; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> sortedAppViews; // [rsp+28h] [rbp-51h] BYREF
  int visible; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> secondaryView; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> primaryView; // [rsp+40h] [rbp-39h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-31h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v25; // [rsp+60h] [rbp-19h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v26; // [rsp+70h] [rbp-9h] BYREF
  Geometry::CRect viewRect; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  ptr = this->_spViewCollection.ptr_;
  v5 = 0;
  sortedAppViews.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&sortedAppViews);
  v9 = ptr->GetViewsByZOrder(ptr, &sortedAppViews.ptr_);
  if ( v9 >= 0 )
  {
    RectRgnIndirect = CreateRectRgnIndirect(edgeRect);
    if ( !RectRgnIndirect )
      goto LABEL_27;
    primaryWindow->GetAppView(primaryWindow, &primaryView);
    secondaryWindow->GetAppView(secondaryWindow, &secondaryView);
    v11 = 0;
    v12 = 0;
    ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v25, sortedAppViews.ptr_);
    ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v25, &result);
    ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v25, &v26);
    while ( 1 )
    {
      if ( result.m_index == v26.m_index && result.m_adapter == v26.m_adapter )
      {
LABEL_26:
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v26);
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
        ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v25);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&secondaryView);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryView);
        DeleteObject(RectRgnIndirect);
        goto LABEL_27;
      }
      ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
        (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v19);
      v13 = v19.ptr_;
      if ( !(unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v19.ptr_,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)primaryView.ptr_) )
        break;
      v11 = 1;
LABEL_22:
      if ( v12 )
        goto LABEL_25;
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
      ++result.m_index;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
    }
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v13,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)secondaryView.ptr_) )
    {
      v12 = 1;
      goto LABEL_21;
    }
    *(_QWORD *)&viewRect.left = 0LL;
    *(_QWORD *)&viewRect.right = 0LL;
    v14 = ((__int64 (__fastcall *)(IVirtualDesktop *, Geometry::CRect *))v13->__vftable[2].IsViewVisible)(
            v13,
            &viewRect);
    if ( v14 >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(IVirtualDesktop *, int *))v13->__vftable[1].IsViewVisible)(v13, &visible);
      if ( v14 >= 0 )
      {
        if ( visible )
        {
          if ( !Geometry::CRect::IsEmpty(&viewRect) )
          {
            v16 = CreateRectRgnIndirect(&viewRect);
            v17 = v16;
            if ( v16 )
            {
              if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, v16, 4) == 1 )
              {
                v5 = 1;
                DeleteObject(v17);
LABEL_25:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
                goto LABEL_26;
              }
              DeleteObject(v17);
            }
          }
        }
LABEL_21:
        if ( !v11 )
          goto LABEL_23;
        goto LABEL_22;
      }
      v15 = 729;
    }
    else
    {
      v15 = 728;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v15, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v14);
    goto LABEL_21;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x2BEu, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&sortedAppViews);
  return v5;
}
