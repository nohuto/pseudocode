/*
 * XREFs of ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1924
 * Callers:
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F15C8 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1C14 (-InternalRelease@-$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F46A8 (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803166D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803166D8.c)
 */

__int64 __fastcall VirtualDesktopItemCollection_CreateInstance(
        IVirtualDesktopItemFactory *pVirtualDesktopItemFactory,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        const _GUID *ppv,
        void **pVirtualDesktopItemFactory_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rdx
  bool *v11; // r9
  VirtualDesktopItemCollection *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopItemFactory *arg1; // [rsp+40h] [rbp+20h] BYREF
  IVirtualDesktopManagerInternal *arg2; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopNotificationService *arg3; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection> spThis; // [rsp+58h] [rbp+38h] BYREF

  arg3 = pVirtualDesktopNotifications;
  arg2 = pVirtualDesktopManager;
  arg1 = pVirtualDesktopItemFactory;
  v5 = pVirtualDesktopItemFactory_0;
  spThis.ptr_ = 0LL;
  *pVirtualDesktopItemFactory_0 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemCollection,VirtualDesktopItemCollection,IVirtualDesktopItemFactory * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopNotificationService * &>(
         &spThis.ptr_,
         &arg1,
         &arg2,
         &arg3);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA3u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v6);
  }
  else
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd, &GUID_00000000_0000_0000_c000_000000000046) )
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
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>,1,0>,
                      v10,
                      v5,
                      v11);
      }
      if ( CanCastTo < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA4u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          CanCastTo);
      else
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
    }
  }
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
