/*
 * XREFs of ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FAE88
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0F1C (-InternalRelease@-$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800FAF40 (--$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIVirtualDesktopManagerInter.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803166D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803166D8.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter_CreateInstance(
        IVirtualDesktopManagerInternal *pDesktopManager,
        ITabletModeController *pTabletModeController,
        IVirtualDesktopNotificationService *pDesktopNotifications,
        const _GUID *ppv,
        void **pDesktopManager_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rdx
  bool *v11; // r9
  VirtualDesktopThumbnailWindowFilter *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopManagerInternal *arg1; // [rsp+40h] [rbp+20h] BYREF
  ITabletModeController *arg2; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopNotificationService *arg3; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter> spThis; // [rsp+58h] [rbp+38h] BYREF

  arg3 = pDesktopNotifications;
  arg2 = pTabletModeController;
  arg1 = pDesktopManager;
  v5 = pDesktopManager_0;
  spThis.ptr_ = 0LL;
  *pDesktopManager_0 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopThumbnailWindowFilter,VirtualDesktopThumbnailWindowFilter,IVirtualDesktopManagerInternal * &,ITabletModeController * &,IVirtualDesktopNotificationService * &>(
         &spThis.ptr_,
         &arg1,
         &arg2,
         &arg3);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v6);
    goto LABEL_8;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_06ca7860_e1ab_427a_a38d_e9d32e6e3a97, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *v5 = spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      CanCastTo = 0;
      *v5 = spThis.ptr_;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>,1,0>,
                  v10,
                  v5,
                  v11);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
