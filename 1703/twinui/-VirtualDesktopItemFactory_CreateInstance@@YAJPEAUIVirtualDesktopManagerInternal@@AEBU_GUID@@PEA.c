/*
 * XREFs of ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0BE8
 * Callers:
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F15C8 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x1800F0C94 (--$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Deta.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0D48 (-InternalRelease@-$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemFactory_CreateInstance(
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        const _GUID *ppv,
        VirtualDesktopItemFactory **a3)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  const _GUID *v6; // rcx
  VirtualDesktopItemFactory *v7; // rcx
  VirtualDesktopItemFactory *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IVirtualDesktopManagerInternal *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopItemFactory> spThis; // [rsp+38h] [rbp+10h] BYREF

  arg1 = pVirtualDesktopManager;
  *a3 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItemFactory>::InternalRelease(&spThis);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemFactory,VirtualDesktopItemFactory,IVirtualDesktopManagerInternal * &>(
         &spThis.ptr_,
         &arg1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemfactory.cpp",
      v4);
  }
  else
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_6376f62e_2aef_470d_9975_4bf85317f40a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *a3 = spThis.ptr_;
      ptr->AddRef(ptr);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v6, v6) )
    {
      v7 = spThis.ptr_;
      v5 = 0;
      *a3 = spThis.ptr_;
      v7->AddRef(v7);
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x27u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemfactory.cpp",
        v5);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopItemFactory>::InternalRelease(&spThis);
  return (unsigned int)v5;
}
