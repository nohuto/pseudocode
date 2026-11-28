/*
 * XREFs of ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800A31D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIMultitaskingViewElementRoot@@U?$InterfaceList@UIFrameElement@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009B480 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIMulti.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800A05E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A2630 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800A2940 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A55C0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIScrollButtonContainerHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A58E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIScrol.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A59F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@U-$Chai.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5B20 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UISwitc.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x180142980 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::get_BoundingRectangle(AccessibleElementBase *this, struct UiaRect *a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, GUID *, CMultitaskingViewElementBase **); // rax
  int v5; // eax
  CMultitaskingViewElementBase *v6; // rbx
  HWND (__fastcall *v7)(CMultitaskingViewElementBase *); // rax
  HWND RootWindow; // rax
  HWND v9; // rsi
  _OWORD *(__fastcall *v10)(__int64, __int128 *); // rax
  __m128i *Position; // rax
  __m128i v12; // xmm6
  _QWORD *(__fastcall *v13)(__int64, __int64 *); // rax
  _QWORD *Parent; // rax
  _DWORD *v15; // rbx
  _QWORD *(__fastcall *v16)(__int64, __int64 *); // rax
  __int64 *CoordinateMapping; // rax
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rax
  int v21; // r8d
  _QWORD *(__fastcall *v22)(__int64, __int64 *); // rax
  __m128i *v23; // rax
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  void (*v29)(void); // rax
  unsigned __int64 v30; // r8
  int v31; // eax
  int v32; // ecx
  unsigned int v33; // ebx
  CMultitaskingViewElementBase *v34; // rcx
  unsigned int (__fastcall *v35)(__int64, volatile int *); // rax
  CMultitaskingViewElementBase *v37; // [rsp+28h] [rbp-49h] BYREF
  __int64 v38; // [rsp+30h] [rbp-41h] BYREF
  __int64 v39; // [rsp+38h] [rbp-39h] BYREF
  __int64 v40; // [rsp+40h] [rbp-31h] BYREF
  __int64 v41; // [rsp+48h] [rbp-29h]
  __m128i v42; // [rsp+58h] [rbp-19h] BYREF
  tagPOINT Points[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v44; // [rsp+78h] [rbp+7h] BYREF

  a2->left = 0.0;
  a2->top = 0.0;
  a2->width = 0.0;
  a2->height = 0.0;
  v37 = 0LL;
  v3 = *((_QWORD *)this + 10);
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v5 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d);
  else
    v5 = v4(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v37);
  if ( v5 < 0 )
  {
    v33 = -2147220991;
  }
  else
  {
    v6 = v37;
    v7 = *(HWND (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v37 + 328LL);
    if ( v7 == CMultitaskingViewElementBase::GetRootWindow )
      RootWindow = CMultitaskingViewElementBase::GetRootWindow(v37);
    else
      RootWindow = v7(v37);
    v9 = RootWindow;
    if ( RootWindow )
    {
      v10 = *(_OWORD *(__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 88LL);
      if ( v10 == CMultitaskingViewElementBase::GetPosition )
        Position = (__m128i *)CMultitaskingViewElementBase::GetPosition((__int64)v6, &v44);
      else
        Position = (__m128i *)v10((__int64)v6, &v44);
      v12 = *Position;
      v13 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL);
      if ( v13 == CMultitaskingViewElementBase::GetParent )
        Parent = CMultitaskingViewElementBase::GetParent((__int64)v6, &v40);
      else
        Parent = v13((__int64)v6, &v40);
      v15 = (_DWORD *)*Parent;
      if ( *Parent )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*Parent);
      while ( v15 )
      {
        v16 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 120LL);
        if ( v16 == CMultitaskingViewElementBase::GetCoordinateMapping )
        {
          LODWORD(v41) = -v15[12];
          HIDWORD(v41) = -v15[13];
          v38 = v41;
          CoordinateMapping = &v38;
        }
        else if ( (char *)v16 == (char *)CScrollViewer::GetCoordinateMapping )
        {
          CoordinateMapping = (__int64 *)CScrollViewer::GetCoordinateMapping(v15, &v38);
        }
        else
        {
          CoordinateMapping = v16((__int64)v15, &v38);
        }
        v18 = *((_DWORD *)CoordinateMapping + 1);
        v19 = -*(_DWORD *)CoordinateMapping;
        v20 = *(_QWORD *)v15;
        v21 = -v18;
        v42.m128i_i32[0] = v12.m128i_i32[0];
        v42.m128i_i32[2] = v19 + v12.m128i_i32[2];
        v42.m128i_i32[3] = v21 + v12.m128i_i32[3];
        v42.m128i_i32[1] = v21 + v12.m128i_i32[1];
        v22 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(v20 + 24);
        v42.m128i_i32[0] = v19 + _mm_cvtsi128_si32(v12);
        v12 = v42;
        if ( v22 == CMultitaskingViewElementBase::GetParent )
          v23 = (__m128i *)CMultitaskingViewElementBase::GetParent((__int64)v15, &v39);
        else
          v23 = (__m128i *)v22((__int64)v15, &v39);
        v24 = 0LL;
        if ( &v42 != v23 )
        {
          v24 = (_DWORD *)v23->m128i_i64[0];
          v23->m128i_i64[0] = 0LL;
        }
        v25 = (__int64)v15;
        v15 = v24;
        v26 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
        if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v25,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        }
        else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v25);
        }
        else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v25);
        }
        else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v25);
        }
        else
        {
          v26();
        }
        v27 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
      }
      v28 = v40;
      *(__m128i *)&Points[0].x = v12;
      if ( v40 )
      {
        v40 = 0LL;
        v29 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
        if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
        else
          v29();
      }
      MapWindowPoints(v9, 0LL, Points, 2u);
      v42 = *(__m128i *)&Points[0].x;
    }
    else
    {
      v42 = 0LL;
    }
    v30 = HIDWORD(v42.m128i_i64[0]);
    v31 = v42.m128i_i32[2] - v42.m128i_i32[0];
    v32 = v42.m128i_i32[3] - v42.m128i_i32[1];
    v33 = 0;
    a2->left = (double)v42.m128i_i32[0];
    a2->top = (double)(int)v30;
    a2->width = (double)v31;
    a2->height = (double)v32;
  }
  v34 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    v35 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v34 + 16LL);
    if ( v35 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v34,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v35(
        (__int64)v34,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
  }
  return v33;
}
