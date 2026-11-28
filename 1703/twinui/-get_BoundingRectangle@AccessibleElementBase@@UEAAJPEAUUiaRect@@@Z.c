/*
 * XREFs of ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800EAD50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B58F0 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800DC190 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E7E30 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UISwitc.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800EAAC0 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECFF0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIMultitaskingViewElementRoot@@U?$InterfaceList@UIFrameElement@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ED310 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIMulti.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIScrollButtonContainerHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ED380 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIScrol.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ED480 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@U-$Chai.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AccessibleElementBase::get_BoundingRectangle(AccessibleElementBase *this, UiaRect *pRect)
{
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v3; // rcx
  HRESULT (__fastcall *Get)(WeakReference::IWeakReference *, const _GUID *, void **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CMultitaskingViewElementBase *v7; // rbx
  HWND__ *(__fastcall *v8)(CMultitaskingViewElementBase *); // rax
  HWND__ *RootWindow; // rax
  HWND v10; // rsi
  Geometry::CRect *(__fastcall *GetPosition)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *Position; // rax
  __m128i v13; // xmm6
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetParent)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *Parent; // rax
  CScrollViewer *ptr; // rbx
  ElementMapping *(__fastcall *GetCoordinateMapping)(IMultitaskingViewElement *, ElementMapping *); // rax
  ElementMapping *CoordinateMapping; // rax
  int cy; // r8d
  int v20; // edx
  CScrollViewer_vtbl *v21; // rax
  int v22; // r8d
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *v23)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v24; // rax
  CScrollViewer *v25; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v26; // rcx
  void (*Release)(void); // rax
  IMultitaskingViewElement *v28; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v29; // rcx
  void (*v30)(void); // rax
  unsigned __int64 v31; // r8
  int v32; // eax
  int v33; // ecx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v34; // rcx
  unsigned int (__fastcall *v35)(IUnknown *); // rax
  void *ppv; // [rsp+28h] [rbp-49h] BYREF
  ElementMapping v38; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v39; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v40; // [rsp+40h] [rbp-31h] BYREF
  ElementMapping v41; // [rsp+48h] [rbp-29h]
  Geometry::CRect screenRect_8; // [rsp+58h] [rbp-19h] OVERLAPPED BYREF
  tagPOINT Points[2]; // [rsp+68h] [rbp-9h] BYREF
  Geometry::CRect result; // [rsp+78h] [rbp+7h] BYREF

  pRect->left = 0.0;
  pRect->top = 0.0;
  pRect->width = 0.0;
  pRect->height = 0.0;
  ppv = 0LL;
  v3 = *(WeakReference::CWeakReference<CMultitaskingViewElementBase> **)&this->gap50;
  Get = v3->Get;
  if ( (char *)Get == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v5 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           &ppv);
  else
    v5 = Get(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &ppv);
  v6 = (v5 >> 31) & 0x80040201;
  if ( v5 >> 31 != -1 )
  {
    v7 = (CMultitaskingViewElementBase *)ppv;
    v8 = *(HWND__ *(__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)ppv + 328LL);
    if ( v8 == CMultitaskingViewElementBase::GetRootWindow )
      RootWindow = CMultitaskingViewElementBase::GetRootWindow((CMultitaskingViewElementBase *)ppv);
    else
      RootWindow = v8((CMultitaskingViewElementBase *)ppv);
    v10 = RootWindow;
    if ( RootWindow )
    {
      GetPosition = v7->GetPosition;
      if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
        Position = CMultitaskingViewElementBase::GetPosition(v7, &result);
      else
        Position = GetPosition(v7, &result);
      v13 = *(__m128i *)Position;
      GetParent = v7->GetParent;
      if ( (char *)GetParent == (char *)CMultitaskingViewElementBase::GetParent )
        Parent = CMultitaskingViewElementBase::GetParent(v7, &v40);
      else
        Parent = GetParent(v7, &v40);
      ptr = (CScrollViewer *)Parent->ptr_;
      if ( Parent->ptr_ )
        ptr->AddRef(Parent->ptr_);
      while ( ptr )
      {
        GetCoordinateMapping = ptr->GetCoordinateMapping;
        if ( (char *)GetCoordinateMapping == (char *)CMultitaskingViewElementBase::GetCoordinateMapping )
        {
          v41.m_ParentToChildOffset.cx = -ptr->_rcElementPosition.left;
          v41.m_ParentToChildOffset.cy = -ptr->_rcElementPosition.top;
          v38 = v41;
          CoordinateMapping = &v38;
        }
        else if ( (char *)GetCoordinateMapping == (char *)CScrollViewer::GetCoordinateMapping )
        {
          CoordinateMapping = CScrollViewer::GetCoordinateMapping(ptr, &v38);
        }
        else
        {
          CoordinateMapping = GetCoordinateMapping(ptr, &v38);
        }
        cy = CoordinateMapping->m_ParentToChildOffset.cy;
        v20 = -CoordinateMapping->m_ParentToChildOffset.cx;
        v21 = ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
        v22 = -cy;
        screenRect_8.left = v13.m128i_i32[0];
        screenRect_8.right = v20 + v13.m128i_i32[2];
        screenRect_8.bottom = v22 + v13.m128i_i32[3];
        screenRect_8.top = v22 + v13.m128i_i32[1];
        v23 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))v21->GetParent;
        screenRect_8.left = v20 + _mm_cvtsi128_si32(v13);
        v13 = (__m128i)screenRect_8;
        if ( v23 == CMultitaskingViewElementBase::GetParent )
          v24 = CMultitaskingViewElementBase::GetParent(ptr, &v39);
        else
          v24 = v23(ptr, &v39);
        v25 = 0LL;
        if ( &screenRect_8 != (Geometry::CRect *)v24 )
        {
          v25 = (CScrollViewer *)v24->ptr_;
          v24->ptr_ = 0LL;
        }
        v26 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr;
        ptr = v25;
        Release = (void (*)(void))v26->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v26);
        }
        else
        {
          Release();
        }
        v28 = v39.ptr_;
        if ( v39.ptr_ )
        {
          v39.ptr_ = 0LL;
          v28->Release(v28);
        }
      }
      v29 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v40.ptr_;
      *(__m128i *)&Points[0].x = v13;
      if ( v40.ptr_ )
      {
        v40.ptr_ = 0LL;
        v30 = (void (*)(void))v29->Release;
        if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v29);
        else
          v30();
      }
      MapWindowPoints(v10, 0LL, Points, 2u);
      screenRect_8 = *(Geometry::CRect *)&Points[0].x;
    }
    else
    {
      screenRect_8 = 0LL;
    }
    v31 = HIDWORD(*(_QWORD *)&screenRect_8.left);
    v32 = screenRect_8.right - screenRect_8.left;
    v33 = screenRect_8.bottom - screenRect_8.top;
    v6 = 0;
    pRect->left = (double)screenRect_8.left;
    pRect->top = (double)(int)v31;
    pRect->width = (double)v32;
    pRect->height = (double)v33;
  }
  v34 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ppv;
  if ( ppv )
  {
    ppv = 0LL;
    v35 = v34->Release;
    if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v34);
    else
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)))v35)(
        v34,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
  }
  return v6;
}
