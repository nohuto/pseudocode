/*
 * XREFs of ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800700D0
 * Callers:
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18006EDCC (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180137630 (-ResizeView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180023C5C (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180070CD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 *     ??_GApplicationViewOperation@@UEAAPEAXI@Z @ 0x18008CAE0 (--_GApplicationViewOperation@@UEAAPEAXI@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18041A100 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::ResizeView(CDesktopPositioner *this, IApplicationView *view, tagSIZE windowSize)
{
  int cx; // ebx
  ApplicationViewOperation *ptr; // rsi
  unsigned int LastError; // edi
  HRESULT fixed; // eax
  unsigned int v9; // edx
  char v10; // r15
  CDesktopPositioner *v11; // rcx
  HRESULT FullPositionSnapshot; // eax
  unsigned int v13; // edx
  const char *v14; // r9
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v15; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  void (__fastcall *v17)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> currentPos; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> occlusionPos; // [rsp+28h] [rbp-41h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-31h] BYREF
  tagSIZE v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  tagRECT appRect; // [rsp+50h] [rbp-19h] BYREF
  tagRECT previousRect; // [rsp+60h] [rbp-9h] BYREF
  tagRECT fixedRect; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24 = -2LL;
  cx = windowSize.cx;
  v23 = windowSize;
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&operation);
  ptr = operation.ptr_;
  if ( !operation.ptr_ )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Cu,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147024882);
    goto LABEL_33;
  }
  currentPos.ptr_ = 0LL;
  fixed = view->GetPosition(view, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&currentPos);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v9 = 113;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      fixed);
    goto LABEL_29;
  }
  fixed = currentPos.ptr_->GetArrangedState(currentPos.ptr_, &state);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v9 = 117;
    goto LABEL_27;
  }
  if ( (unsigned int)(state - 2) > 1 )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x78u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147019873);
    goto LABEL_29;
  }
  v10 = 0;
  if ( state != ABVS_RESTORE )
  {
    if ( state != ABVS_MAXIMIZED )
      goto LABEL_19;
    v10 = 1;
    occlusionPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
    FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v11, view, &occlusionPos.ptr_);
    LastError = FullPositionSnapshot;
    if ( FullPositionSnapshot >= 0 )
    {
      FullPositionSnapshot = occlusionPos.ptr_->GetRestoreRect(occlusionPos.ptr_, &appRect);
      LastError = FullPositionSnapshot;
      if ( FullPositionSnapshot >= 0 )
      {
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
        goto LABEL_19;
      }
      v13 = 136;
    }
    else
    {
      v13 = 135;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      FullPositionSnapshot);
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPos);
    goto LABEL_29;
  }
  fixed = currentPos.ptr_->GetRect(currentPos.ptr_, &appRect);
  LastError = fixed;
  if ( fixed < 0 )
  {
    v9 = 126;
    goto LABEL_27;
  }
LABEL_19:
  if ( !CopyRect(&previousRect, &appRect) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x8Eu,
                  "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  v14);
    goto LABEL_29;
  }
  appRect.right = cx + appRect.left;
  appRect.bottom = v23.cy + appRect.top;
  if ( v10 || !EqualRect(&previousRect, &appRect) )
  {
    fixed = CDesktopPositioner::_FixRectForWorkArea(
              (CDesktopPositioner *)((char *)this - 80),
              Resize,
              &appRect,
              &fixedRect);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v9 = 151;
      goto LABEL_27;
    }
    ptr->m_restoreRect = fixedRect;
    ptr->m_isRestoreRectSet = 1;
    fixed = view->ApplyOperation(view, ptr);
    LastError = fixed;
    if ( fixed < 0 )
    {
      v9 = 157;
      goto LABEL_27;
    }
  }
  LastError = 0;
LABEL_29:
  v15 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)currentPos.ptr_;
  if ( currentPos.ptr_ )
  {
    currentPos.ptr_ = 0LL;
    Release = v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
    else
      Release(v15);
  }
LABEL_33:
  if ( ptr )
  {
    operation.ptr_ = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&ptr->refcount_) )
    {
      v17 = ptr->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      if ( (char *)v17 == (char *)ApplicationViewOperation::`scalar deleting destructor' )
        ApplicationViewOperation::`scalar deleting destructor'(ptr, 1u);
      else
        ((void (__fastcall *)(ApplicationViewOperation *, __int64))v17)(ptr, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return LastError;
}
