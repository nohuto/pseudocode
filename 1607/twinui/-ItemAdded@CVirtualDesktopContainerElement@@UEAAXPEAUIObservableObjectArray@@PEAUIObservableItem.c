/*
 * XREFs of ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18043A780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x180024484 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x180430334 (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z @ 0x18043D9F0 (-VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUI.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemAdded(
        CVirtualDesktopContainerElement *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  CSwitchThumbnailFactory *v5; // rbx
  const struct _GUID *v6; // r8
  int v7; // eax
  CSwitchThumbnailFactory *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v10; // [rsp+50h] [rbp+20h] BYREF
  CSwitchThumbnailFactory *v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v8, &v11, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v11);
  v10 = 0LL;
  ElementHelpers::GetAncestorElementOfType((__int64 *)&v11, (__int64)this - 200);
  v5 = v11;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease((__int64 *)&v10);
    v7 = VirtualDesktopAddAnimationCoordinator_CreateInstance(
           *((struct ISwitchThumbnailFactory **)this + 4),
           *((_DWORD *)this - 35) - *((_DWORD *)this - 37),
           v6,
           &v10);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(CSwitchThumbnailFactory *, void *))(*(_QWORD *)v5 + 392LL))(v5, v10);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v7);
  }
  CVirtualDesktopContainerElement::ItemAddedInternal((CVirtualDesktopContainerElement *)((char *)this - 200), a3);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 48LL))(
    (char *)this + 8,
    *(_QWORD *)(*((_QWORD *)this - 24) + 8LL * *((_QWORD *)this - 23) - 8));
  if ( v5 && v10 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 72LL))(v10);
    (*(void (__fastcall **)(CSwitchThumbnailFactory *, _QWORD))(*(_QWORD *)v5 + 392LL))(v5, 0LL);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease((__int64 *)&v10);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v8);
}
