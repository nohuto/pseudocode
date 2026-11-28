/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x180427A14
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1804206D0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180429954 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1804261A0 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x18042774C (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pAppView,
        IObjectArray *pViews,
        IApplicationView *pIgnoredView,
        bool *pfUnoccluded)
{
  bool v4; // bl
  IApplicationView_vtbl *v6; // rax
  HRESULT v9; // edi
  unsigned int v10; // edx
  char v12; // di
  unsigned int v13; // esi
  HRESULT v14; // eax
  unsigned int v15; // r14d
  HRESULT v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  Microsoft::WRL::ComPtr<IApplicationView> spCurrAppView; // [rsp+30h] [rbp-48h] BYREF
  unsigned int cApps; // [rsp+38h] [rbp-40h] BYREF
  int fVisible; // [rsp+3Ch] [rbp-3Ch] BYREF
  IUnknown *punk2; // [rsp+40h] [rbp-38h]
  Geometry::CRect rcCurrWindow; // [rsp+48h] [rbp-30h] BYREF
  Geometry::CRect rcTargetAppView; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  v4 = 0;
  punk2 = pIgnoredView;
  *pfUnoccluded = 0;
  v6 = (IApplicationView_vtbl *)pAppView->__vftable;
  *(_QWORD *)&rcTargetAppView.left = 0LL;
  *(_QWORD *)&rcTargetAppView.right = 0LL;
  v9 = v6->GetExtendedFramePosition((IApplicationView *)pAppView, &rcTargetAppView);
  if ( v9 < 0 )
  {
    v10 = 127;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v9);
    return (unsigned int)v9;
  }
  v9 = pViews->GetCount(pViews, &cApps);
  if ( v9 < 0 )
  {
    v10 = 131;
    goto LABEL_3;
  }
  v12 = 0;
  v13 = 0;
  if ( cApps )
  {
    while ( 1 )
    {
      if ( v12 )
        goto LABEL_25;
      spCurrAppView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrAppView);
      v14 = pViews->GetAt(pViews, v13, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spCurrAppView);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x88u,
          "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrAppView);
        return v15;
      }
      if ( (unsigned int)SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spCurrAppView.ptr_,
                           pAppView) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrAppView);
LABEL_23:
        if ( v12 )
          goto LABEL_25;
        break;
      }
      if ( !(unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spCurrAppView.ptr_,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk2) )
      {
        *(_QWORD *)&rcCurrWindow.left = 0LL;
        *(_QWORD *)&rcCurrWindow.right = 0LL;
        v16 = spCurrAppView.ptr_->GetExtendedFramePosition(spCurrAppView.ptr_, &rcCurrWindow);
        if ( v16 >= 0 )
        {
          v16 = spCurrAppView.ptr_->GetVisibility(spCurrAppView.ptr_, &fVisible);
          if ( v16 >= 0 )
          {
            if ( !fVisible
              || Geometry::CRect::IsEmpty(&rcCurrWindow)
              || (v18 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(spCurrAppView.ptr_),
                  v12 = 1,
                  !SnapLayoutHelpers::IntersectsWithErrorThreshold(&rcCurrWindow, &rcTargetAppView, v18)) )
            {
              v12 = 0;
            }
            goto LABEL_20;
          }
          v17 = 152;
        }
        else
        {
          v17 = 151;
        }
        wil::details::in1diag3::_Log_Hr(retaddr, v17, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v16);
      }
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrAppView);
      if ( ++v13 >= cApps )
        goto LABEL_23;
    }
  }
  v4 = 1;
LABEL_25:
  *pfUnoccluded = v4;
  return 0LL;
}
