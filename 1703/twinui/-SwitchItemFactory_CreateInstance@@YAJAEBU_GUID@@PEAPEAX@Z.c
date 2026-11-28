/*
 * XREFs of ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B44
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800F167C (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VSwitchItemFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@@@Z @ 0x1800F11A0 (--$MakeAndInitialize@VSwitchItemFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1768 (-InternalRelease@-$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFactory_CreateInstance(const _GUID *ppv, SwitchItemFactory **riid)
{
  HRESULT v3; // eax
  HRESULT v4; // ebx
  const _GUID *v5; // rcx
  SwitchItemFactory *v6; // rcx
  SwitchItemFactory *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<SwitchItemFactory> spThis; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemFactory>::InternalRelease(&spThis);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemFactory,SwitchItemFactory>(&spThis.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
      v3);
  }
  else
  {
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_6376f62e_2aef_470d_9975_4bf85317f40a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *riid = spThis.ptr_;
      ptr->AddRef(ptr);
      v4 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      v6 = spThis.ptr_;
      v4 = 0;
      *riid = spThis.ptr_;
      v6->AddRef(v6);
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x19u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
        v4);
  }
  Microsoft::WRL::ComPtr<SwitchItemFactory>::InternalRelease(&spThis);
  return (unsigned int)v4;
}
