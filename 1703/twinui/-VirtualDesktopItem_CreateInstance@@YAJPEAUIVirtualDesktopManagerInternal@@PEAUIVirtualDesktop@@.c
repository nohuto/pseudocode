/*
 * XREFs of ?VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0A9C
 * Callers:
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0E60 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F06E4 (-InternalRelease@-$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItem@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Z @ 0x1800F09FC (--$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirt.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VObservableItem@@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopItemInternal@@UIVirtualDesktopItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F42E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VObservab.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem_CreateInstance(
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktop *pVirtualDesktop,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  BOOL IsEqualGUID; // eax
  bool *v9; // r9
  VirtualDesktopItem *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  IVirtualDesktopManagerInternal *arg1; // [rsp+40h] [rbp+8h] BYREF
  IVirtualDesktop *arg2; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopItem> spThis; // [rsp+58h] [rbp+20h] BYREF

  arg2 = pVirtualDesktop;
  arg1 = pVirtualDesktopManager;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItem,VirtualDesktopItem,IVirtualDesktopManagerInternal * &,IVirtualDesktop * &>(
         &spThis.ptr_,
         &arg1,
         (IAppLayoutItem **)&arg2);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x61u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      v6);
  }
  else
  {
    *ppv = 0LL;
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046);
    ptr = spThis.ptr_;
    if ( IsEqualGUID )
    {
      *ppv = spThis.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopItemInternal,IVirtualDesktopItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                    spThis.ptr_,
                    riid,
                    ppv,
                    v9);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x62u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
        CanCastTo);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
