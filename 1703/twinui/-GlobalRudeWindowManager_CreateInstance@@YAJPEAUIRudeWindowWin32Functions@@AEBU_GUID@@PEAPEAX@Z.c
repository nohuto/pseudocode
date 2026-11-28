/*
 * XREFs of ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB9D0
 * Callers:
 *     ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB9B0 (-CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800ABA84 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB20 (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@UIDesktopVisibilityChangesNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185890 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180185890.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GlobalRudeWindowManager_CreateInstance(
        IRudeWindowWin32Functions *riid,
        const _GUID *ppv,
        void **win32)
{
  HRESULT v5; // eax
  HRESULT CanCastTo; // ebx
  BOOL IsEqualGUID; // eax
  bool *v8; // r9
  CGlobalRudeWindowManager *ptr; // rcx
  IRudeWindowWin32Functions *win32a[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager> result; // [rsp+50h] [rbp+18h] BYREF

  win32a[1] = (IRudeWindowWin32Functions *)-2LL;
  win32a[0] = &RudeWindowWin32Functions::s_instance;
  *win32 = 0LL;
  result.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&result);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
         &result.ptr_,
         win32a);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Cu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v5);
  }
  else
  {
    *win32 = 0LL;
    IsEqualGUID = InlineIsEqualGUID(ppv, &GUID_00000000_0000_0000_c000_000000000046);
    ptr = result.ptr_;
    if ( IsEqualGUID )
    {
      *win32 = result.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>>>>>>,0,1>::CanCastTo(
                    result.ptr_,
                    ppv,
                    win32,
                    v8);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*win32 + 8LL))(*win32);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x28Du,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        CanCastTo);
  }
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&result);
  return (unsigned int)CanCastTo;
}
