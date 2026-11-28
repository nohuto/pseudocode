/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803EE894
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803EEDA0 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803EE5E4 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 */

__int64 __fastcall SnapServiceProvider::HandleDesktopModeSnapping(
        SnapServiceProvider *this,
        IApplicationView *appView,
        SNAP_LOCATION location,
        SNAP_TO_LOCATION_FLAGS flags,
        tagRECT *rect)
{
  char v5; // bp
  HRESULT SnapRectForDesktopMode; // eax
  unsigned int v9; // ebx
  ApplicationViewOperation *ptr; // rbx
  unsigned int v12; // edi
  Geometry::CRect v13; // xmm0
  int v14; // eax
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<ApplicationViewOperation> snapOperation; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect snapRect; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = flags;
  snapRect = 0LL;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(this, appView, location, &snapRect);
  v9 = SnapRectForDesktopMode;
  if ( SnapRectForDesktopMode >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&snapOperation);
    ptr = snapOperation.ptr_;
    if ( snapOperation.ptr_ )
    {
      v13 = snapRect;
      snapOperation.ptr_->m_isRestoreRectSet = 1;
      ptr->m_restoreRect = v13.tagRECT;
      if ( location == SL_MAXIMIZE )
        ptr->m_arrangeState = ABVS_MAXIMIZED;
      else
        ptr->m_arrangeState = ABVS_SNAPPED;
      v14 = (2 * (v5 & 1)) | 1;
      if ( (v5 & 2) == 0 )
        v14 = 2 * (v5 & 1);
      ptr->m_dwSnapOptions = v14;
      ptr->m_abvsOptions = ABVSO_PRIVILEGEDOPERATIONSONLY;
      ptr->m_visible = TRIBIT_TRUE;
      v15 = appView->ApplyOperation(appView, ptr);
      v12 = v15;
      if ( v15 >= 0 )
      {
        if ( rect )
          *rect = snapRect.tagRECT;
        v12 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x68u,
          "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          v15);
      }
    }
    else
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Eu,
        "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        -2147024882);
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Bu,
      "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      SnapRectForDesktopMode);
    return v9;
  }
}
