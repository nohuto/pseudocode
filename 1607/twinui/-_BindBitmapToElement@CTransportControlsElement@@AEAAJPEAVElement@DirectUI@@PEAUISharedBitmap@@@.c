/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x18056B754
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18056B300 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        struct ISharedBitmap *a3)
{
  __int64 v4; // r8
  int v5; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rdi
  HBITMAP v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = (HBITMAP)this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v4 + 56LL))(v4, &v9);
  if ( v5 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(v9, 2u, 0xFFFFFFFF, 0, 0, 0);
    v7 = Graphic;
    if ( Graphic )
    {
      v5 = DirectUI::Element::SetValue(a2, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v7);
      v9 = 0LL;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v9);
  return (unsigned int)v5;
}
