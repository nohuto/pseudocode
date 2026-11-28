/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAddAnimationCoordinator@@V1@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAddAnimationCoordinator@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x180313BFC
 * Callers:
 *     ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803142C8 (-VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VItemAnimationCoordinatorBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18030BCF4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VItemAnimationCoordinatorBase@@@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18030C1EC (-InternalRelease@-$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x1803130AC (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAddAnimationCoordinator,VirtualDesktopAddAnimationCoordinator,int &,ISwitchThumbnailFactory * &>(
        VirtualDesktopAddAnimationCoordinator **result,
        int *<args_0>,
        IAppLayoutItem **<args_1>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase> *v6; // rax
  VirtualDesktopAddAnimationCoordinator *v7; // rbx
  unsigned int v8; // edi
  IAppLayoutItem *v9; // rdx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<VirtualDesktopAddAnimationCoordinator> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopAddAnimationCoordinator> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase> *)operator new(0x100uLL, &std::nothrow);
  allocator.buffer_ = v6;
  v7 = (VirtualDesktopAddAnimationCoordinator *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>(v6);
    v7->m_desktopBarHeight = 0;
    v7->__vftable = (VirtualDesktopAddAnimationCoordinator_vtbl *)VirtualDesktopAddAnimationCoordinator::`vftable';
    v9 = *<args_1>;
    v7->m_desktopBarHeight = *<args_0>;
    object.ptr_ = v7;
    v10 = ItemAnimationCoordinatorBase::RuntimeClassInitialize(v7, v9, &ANIMTEL_GUID_TASKVIEW_VIRTUALDESKTOP_ADD);
    v8 = v10;
    if ( v10 >= 0 )
    {
      _InterlockedIncrement(&v7->refcount_);
      v8 = 0;
      *result = object.ptr_;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Au,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v10);
    }
    Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopRemoveAnimationCoordinator> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
