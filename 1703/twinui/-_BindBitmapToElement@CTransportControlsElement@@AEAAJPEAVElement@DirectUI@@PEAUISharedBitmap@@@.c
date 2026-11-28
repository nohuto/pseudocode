/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x18049FBB0
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18049F794 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        ISharedBitmap *pSharedBitmap)
{
  ISharedBitmap_vtbl *v3; // rax
  int v5; // eax
  HBITMAP__ *obj; // rcx
  unsigned int v7; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  CAutoHandle<HBITMAP__ *> shbmImage; // [rsp+40h] [rbp+8h] BYREF

  shbmImage._obj = (HBITMAP__ *)this;
  v3 = pSharedBitmap->__vftable;
  shbmImage._obj = 0LL;
  v5 = v3->Detach(pSharedBitmap, &shbmImage._obj);
  obj = shbmImage._obj;
  v7 = v5;
  if ( v5 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(shbmImage._obj, 2u, 0xFFFFFFFF, 0, 0, 0);
    v9 = Graphic;
    if ( Graphic )
    {
      v7 = DirectUI::Element::SetValue(pElement, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v9);
      obj = 0LL;
    }
    else
    {
      obj = shbmImage._obj;
      v7 = -2147024882;
    }
  }
  shbmImage._obj = 0LL;
  if ( obj )
    DeleteObject(obj);
  return v7;
}
