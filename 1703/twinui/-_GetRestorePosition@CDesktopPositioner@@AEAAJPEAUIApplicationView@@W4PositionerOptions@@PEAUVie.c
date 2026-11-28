/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8
 * Callers:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x18006F4A8 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x18041916C (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180023C5C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049FAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z @ 0x18006E924 (-_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F044 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F910 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18041A3F0 (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        unsigned __int64 pViewSizePreferences,
        PositionerPropertySetHelpers::ViewSizePreferences *ppRestorePosition,
        IApplicationViewPosition **ppRestorePositiona)
{
  HWND WindowForView; // rax
  CDesktopPositioner *v8; // rcx
  HRESULT LaunchPosition; // eax
  unsigned int v10; // ebx
  IApplicationView *v11; // rcx
  IApplicationViewCollection *ptr; // rbx
  IApplicationView *v14; // rbx
  HRESULT v15; // eax
  CDesktopPositioner *v16; // rcx
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IApplicationView> sourceView; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spLaunchPosition; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+38h] [rbp-48h] BYREF
  IApplicationViewPosition **ppPreferredPosition; // [rsp+40h] [rbp-40h]
  IApplicationView *pView; // [rsp+48h] [rbp-38h]
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+50h] [rbp-30h] BYREF
  PositionerOptions options; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  tagRECT rcSource; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v25 = -2LL;
  pView = view;
  ppPreferredPosition = ppRestorePositiona;
  options = PO_NONE;
  *ppRestorePositiona = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)view,
    pViewSizePreferences);
  if ( *ppPreferredPosition )
    return 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(pView);
  if ( WindowForView && (GetWindowLongPtrW(WindowForView, -16) & 0x10000) != 0 )
  {
    *(_QWORD *)&rcSource.left = 0LL;
    *(_QWORD *)&rcSource.right = 0LL;
    sourceView.ptr_ = 0LL;
    if ( ppRestorePosition )
    {
      if ( ppRestorePosition->sourceWindow )
      {
        ptr = this->_spViewCollection.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
        if ( ptr->GetViewForHwnd(ptr, ppRestorePosition->sourceWindow, &sourceView.ptr_) >= 0 )
        {
          spPosition.ptr_ = 0LL;
          v14 = sourceView.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
          if ( v14->GetPosition(v14, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&spPosition.ptr_) >= 0
            && spPosition.ptr_->GetArrangedState(spPosition.ptr_, &state) >= 0 )
          {
            if ( state == ABVS_RESTORE )
            {
              v15 = spPosition.ptr_->GetRect(spPosition.ptr_, &rcSource);
              if ( v15 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x367u,
                  "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  v15);
            }
            else
            {
              spLaunchPosition.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spLaunchPosition);
              if ( (int)CDesktopPositioner::_GetFullPositionSnapshot(
                          v16,
                          sourceView.ptr_,
                          (IOcclusionBasedApplicationViewPosition **)&spLaunchPosition) >= 0 )
              {
                v17 = spLaunchPosition.ptr_->__vftable[1].GetRect(spLaunchPosition.ptr_, &rcSource);
                if ( v17 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0x372u,
                    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    v17);
              }
              Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spLaunchPosition);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
        }
      }
    }
    if ( !CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(v8, pView)
      && !IsRectEmpty(&rcSource)
      && CDesktopPositioner::_GetOffsetPosition(this, &rcSource, ppPreferredPosition) >= 0
      || (spLaunchPosition.ptr_ = 0LL,
          CDesktopPositioner::_GetPreferredPosition(this, pView, &rcSource, ppPreferredPosition) >= 0)
      || (LaunchPosition = CDesktopPositioner::_GetLaunchPosition(this, pView, options, ppPreferredPosition),
          v10 = LaunchPosition,
          LaunchPosition >= 0) )
    {
      v11 = sourceView.ptr_;
      if ( sourceView.ptr_ )
      {
        sourceView.ptr_ = 0LL;
        v11->Release(v11);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x385u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      LaunchPosition);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spLaunchPosition);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourceView);
  }
  else
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x350u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147023728);
  }
  return v10;
}
