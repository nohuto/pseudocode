/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804338C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180022F9C (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18043164C (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ?GetSourceData@DragAndDropArgs@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180432160 (-GetSourceData@DragAndDropArgs@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

_BOOL8 __fastcall CVirtualDesktopNewElement::v_OnDragOver(__int64 a1, __int64 a2)
{
  __int64 *SourceData; // rax
  _BOOL8 v5; // rsi
  CSwitchThumbnailFactory *v7[2]; // [rsp+20h] [rbp-10h] BYREF
  CDCompAbstractThumbnail *v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v8 = *(CDCompAbstractThumbnail **)(a1 + 744);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v7, &v8, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v8);
  CVirtualDesktopNewElement::_RenderBackgroundVisual((CVirtualDesktopNewElement *)a1);
  v9 = 0LL;
  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v8);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(SourceData, &v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v5 = (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 712) + 72LL))(*(_QWORD *)(a1 + 712), v9) == 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v7);
  return v5;
}
