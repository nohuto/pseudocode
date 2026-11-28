/*
 * XREFs of ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18043164C (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ?GetSourceData@DragAndDropArgs@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180432160 (-GetSourceData@DragAndDropArgs@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x1804333FC (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YA.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::v_OnDrop(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 *SourceData; // rax
  __int64 v5; // rdx
  CDCompAbstractThumbnail *v7; // [rsp+30h] [rbp+8h] BYREF
  CDCompAbstractThumbnail *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0LL;
  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v8);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(SourceData, (__int64 *)&v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, CDCompAbstractThumbnail *))(**(_QWORD **)(a1 + 712) + 72LL))(
          *(_QWORD *)(a1 + 712),
          v7) )
  {
    v8 = v7;
    if ( v7 )
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v7 + 8LL))(v7);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
      (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 712),
      v5,
      (__int64 *)&v8);
    v3 = 1;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return v3;
}
