/*
 * XREFs of ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804331B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18043164C (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1804316D4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ?GetSourceData@DragAndDropArgs@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180432160 (-GetSourceData@DragAndDropArgs@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180432830 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432D7C (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDrop(__int64 a1, __int64 a2)
{
  __int64 *SourceData; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  CDCompAbstractThumbnail *v8; // [rsp+20h] [rbp-10h] BYREF
  CDCompAbstractThumbnail *v9; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+10h] BYREF
  CDCompAbstractThumbnail *v11; // [rsp+58h] [rbp+28h] BYREF

  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v11);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(
    (CVirtualDesktopItemElement *)a1,
    (struct IUnknown *)*SourceData,
    (enum DropEffect *)&v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  if ( v10 == 1 )
  {
    *(_DWORD *)(a1 + 904) = 0;
    CVirtualDesktopItemElement::_RenderOverlayVisual((CVirtualDesktopItemElement *)a1);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder((CVirtualDesktopItemElement *)a1);
    v11 = 0LL;
    v5 = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v8);
    Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(v5, (__int64 *)&v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
    v8 = *(CDCompAbstractThumbnail **)(a1 + 776);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
    v9 = v11;
    if ( v11 )
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v11 + 8LL))(v11);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
      (__int64 *)(a1 + 784),
      v6,
      (__int64 *)&v9,
      (__int64 *)&v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
  result = v10;
  *(_BYTE *)(a1 + 908) = 1;
  return result;
}
