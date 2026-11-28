/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1804242F4
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180424800 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180424044 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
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
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&snapOperation);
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
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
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
