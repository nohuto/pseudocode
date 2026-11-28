/*
 * XREFs of ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803408A8
 * Callers:
 *     ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CB10 (-ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VVirtualDesktopAddAnimationCoordinator@@V1@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAddAnimationCoordinator@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803401A0 (--$MakeAndInitialize@VVirtualDesktopAddAnimationCoordinator@@V1@AEAHAEAPEAUISwitchThumbnailFacto.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180340748 (-InternalRelease@-$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall VirtualDesktopAddAnimationCoordinator_CreateInstance(
        ISwitchThumbnailFactory *pFactory,
        int desktopBarHeight,
        const _GUID *ppv,
        VirtualDesktopAddAnimationCoordinator **a4)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  VirtualDesktopAddAnimationCoordinator *v8; // rcx
  VirtualDesktopAddAnimationCoordinator *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ISwitchThumbnailFactory *arg2; // [rsp+30h] [rbp+8h] BYREF
  int arg1; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopAddAnimationCoordinator> spThis; // [rsp+40h] [rbp+18h] BYREF

  arg1 = desktopBarHeight;
  arg2 = pFactory;
  *a4 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopRemoveAnimationCoordinator> *)&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAddAnimationCoordinator,VirtualDesktopAddAnimationCoordinator,int &,ISwitchThumbnailFactory * &>(
         &spThis.ptr_,
         &arg1,
         (IAppLayoutItem **)&arg2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_ea7f7ba6_4c6a_4191_9c06_24520bc6be9e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *a4 = spThis.ptr_;
      ptr->AddRef(ptr);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v7, v7) )
    {
      v8 = spThis.ptr_;
      v6 = 0;
      *a4 = spThis.ptr_;
      v8->AddRef(v8);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x82u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopRemoveAnimationCoordinator> *)&spThis);
  return (unsigned int)v6;
}
