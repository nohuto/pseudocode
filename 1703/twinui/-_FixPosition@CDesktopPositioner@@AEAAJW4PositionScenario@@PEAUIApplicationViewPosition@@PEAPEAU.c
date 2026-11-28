/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F044 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F910 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180419710 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18041A3F0 (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180026A18 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x18006F398 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x18006F434 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008CD90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x180418F60 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPos_ea_180418F60.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18041A100 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_FixPosition(
        CDesktopPositioner *this,
        PositionScenario scenario,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pOrigPosition,
        IApplicationViewPosition **ppFixedPosition)
{
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  IOcclusionBasedApplicationViewPosition *v10; // rdi
  IApplicationViewPosition *v11; // rax
  unsigned int v12; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v13; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v15)(IUnknown *); // rax
  IApplicationViewPosition *v16; // rcx
  HRESULT v18; // eax
  unsigned int v19; // edx
  HRESULT v20; // eax
  HRESULT DefaultRect; // eax
  unsigned int v22; // edx
  HRESULT fixed; // eax
  CDesktopPositioner *v24; // rcx
  IApplicationViewPosition *ptr; // rax
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spOcclusionPosition; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spFixedPosition; // [rsp+28h] [rbp-D8h] BYREF
  OCCLUSION_BASED_VIEW_STATE_OPTIONS options; // [rsp+30h] [rbp-D0h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spOrigPosition; // [rsp+38h] [rbp-C8h]
  _BYTE v31[44]; // [rsp+40h] [rbp-C0h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  tagRECT rcRestore; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT rcDesired; // [rsp+B8h] [rbp-48h] BYREF
  _OCCLUSION_WINDOW_INFORMATION windowInformation; // [rsp+C8h] [rbp-38h] BYREF
  tagRECT rcFixed; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcWorkAreaRestorRect; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+158h] [rbp+58h]

  v33 = -2LL;
  spFixedPosition.ptr_ = 0LL;
  *ppFixedPosition = 0LL;
  spOrigPosition.ptr_ = pOrigPosition;
  if ( pOrigPosition )
    pOrigPosition->AddRef(pOrigPosition);
  spOcclusionPosition.ptr_ = 0LL;
  QueryInterface = pOrigPosition->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  pOrigPosition,
                  &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
                  (void **)&spOcclusionPosition.ptr_);
  else
    Interface = QueryInterface(
                  pOrigPosition,
                  &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
                  (void **)&spOcclusionPosition.ptr_);
  if ( Interface < 0 )
  {
    if ( this->_fUseRestoreDefault )
    {
      DefaultRect = pOrigPosition->GetRect(pOrigPosition, &rcDesired);
      v12 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v22 = 1358;
LABEL_50:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v22,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          DefaultRect);
        goto LABEL_12;
      }
      fixed = CDesktopPositioner::_FixRectForWorkArea(this, scenario, &rcDesired, &rcFixed);
      v12 = fixed;
      if ( fixed < 0 )
      {
        if ( fixed != -2147024809 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x56Du,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            fixed);
          goto LABEL_12;
        }
        DefaultRect = CDesktopPositioner::_GetDefaultRect(this, &rcDesired, Default, &rcRestore);
        v12 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v22 = 1371;
          goto LABEL_50;
        }
        if ( scenario == DragDropNewView )
        {
          Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spFixedPosition);
          DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                          &spFixedPosition.ptr_,
                          &rcRestore);
          v12 = DefaultRect;
          if ( DefaultRect < 0 )
          {
            v22 = 1377;
            goto LABEL_50;
          }
        }
        else
        {
          DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v24, &rcRestore, &rcWorkAreaRestorRect);
          v12 = DefaultRect;
          if ( DefaultRect < 0 )
          {
            v22 = 1383;
            goto LABEL_50;
          }
          options = OBVSO_RESTORETOSNAPPED|OBVSO_RESTORETOMAXIMIZE;
          DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationViewPosition> >)&spFixedPosition,
                          (ARRANGEMENT_BASED_VIEW_STATE *)&options,
                          &rcWorkAreaRestorRect);
          v12 = DefaultRect;
          if ( DefaultRect < 0 )
          {
            v22 = 1384;
            goto LABEL_50;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spFixedPosition);
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                        &spFixedPosition.ptr_,
                        &rcFixed);
        v12 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v22 = 1364;
          goto LABEL_50;
        }
      }
      ptr = spFixedPosition.ptr_;
      spFixedPosition.ptr_ = 0LL;
      *ppFixedPosition = ptr;
    }
    v12 = 0;
    goto LABEL_12;
  }
  v10 = spOcclusionPosition.ptr_;
  *(Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&rcRestore.left = spOcclusionPosition;
  if ( spOcclusionPosition.ptr_ )
    spOcclusionPosition.ptr_->AddRef(spOcclusionPosition.ptr_);
  if ( scenario )
    goto LABEL_9;
  v18 = spOcclusionPosition.ptr_->GetArrangedState(spOcclusionPosition.ptr_, &state);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1325;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v18);
    goto LABEL_10;
  }
  if ( state != ABVS_MINIMIZED )
  {
LABEL_9:
    v11 = v10;
    v10 = 0LL;
    *(_QWORD *)&rcRestore.left = 0LL;
    *ppFixedPosition = v11;
    v12 = 0;
    goto LABEL_10;
  }
  v18 = spOcclusionPosition.ptr_->GetOcclusionBasedViewStateOptions(spOcclusionPosition.ptr_, &options);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1329;
    goto LABEL_30;
  }
  v18 = spOcclusionPosition.ptr_->GetWindowPlacement(spOcclusionPosition.ptr_, &windowInformation);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1332;
    goto LABEL_30;
  }
  memset_0(v31, 0, sizeof(v31));
  *(_DWORD *)v31 = 44;
  *(_OCCLUSION_WINDOW_INFORMATION *)&v31[4] = windowInformation;
  *(_OWORD *)&windowPlacement.length = *(_OWORD *)v31;
  *(_OWORD *)&windowPlacement.ptMinPosition.y = *(_OWORD *)&windowInformation.ptMinPosition.y;
  *(_QWORD *)&windowPlacement.rcNormalPosition.top = *(_OWORD *)&windowInformation.rcNormalPosition >> 32;
  windowPlacement.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)windowInformation.rcNormalPosition, 12));
  windowPlacement.showCmd = (options != OBVSO_RESTORETOMAXIMIZE) + 3;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&rcRestore);
  v20 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
          (IUnknown **)&rcRestore,
          &windowPlacement);
  v12 = v20;
  if ( v20 >= 0 )
  {
    v10 = *(IOcclusionBasedApplicationViewPosition **)&rcRestore.left;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x53Au,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v20);
  v10 = *(IOcclusionBasedApplicationViewPosition **)&rcRestore.left;
LABEL_10:
  if ( v10 )
  {
    *(_QWORD *)&rcRestore.left = 0LL;
    v10->Release(v10);
  }
LABEL_12:
  v13 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spOcclusionPosition.ptr_;
  if ( spOcclusionPosition.ptr_ )
  {
    spOcclusionPosition.ptr_ = 0LL;
    Release = v13->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
    else
      Release(v13);
  }
  spOrigPosition.ptr_ = 0LL;
  v15 = pOrigPosition->Release;
  if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pOrigPosition);
  else
    v15(pOrigPosition);
  v16 = spFixedPosition.ptr_;
  if ( spFixedPosition.ptr_ )
  {
    spFixedPosition.ptr_ = 0LL;
    v16->Release(v16);
  }
  return v12;
}
