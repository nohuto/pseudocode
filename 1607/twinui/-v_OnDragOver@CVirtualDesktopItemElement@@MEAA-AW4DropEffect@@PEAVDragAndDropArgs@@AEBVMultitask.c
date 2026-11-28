/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSourceData@DragAndDropArgs@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180432160 (-GetSourceData@DragAndDropArgs@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180432830 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432D7C (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDragOver(CVirtualDesktopItemElement *a1, __int64 a2)
{
  __int64 *SourceData; // rax
  unsigned int v4; // edi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  CDCompAbstractThumbnail *v7; // [rsp+48h] [rbp+20h] BYREF

  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v7);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(a1, (struct IUnknown *)*SourceData, (enum DropEffect *)&v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  v4 = v6;
  if ( v6 != *((_DWORD *)a1 + 226) )
  {
    *((_DWORD *)a1 + 226) = v6;
    CVirtualDesktopItemElement::_RenderOverlayVisual(a1);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(a1);
  }
  return v4;
}
