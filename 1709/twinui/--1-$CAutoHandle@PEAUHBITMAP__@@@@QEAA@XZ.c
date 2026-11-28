/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x180160408
 * Callers:
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$1 @ 0x18040C926 (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$1.c)
 *     _TrayBitmapForVDThumbnailData::_TrayBitmapForVDThumbnailData_::_1_::dtor$1 @ 0x18044D145 (_TrayBitmapForVDThumbnailData--_TrayBitmapForVDThumbnailData_--_1_--dtor$1.c)
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x18044D737 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_18044D737.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(CAutoHandle<HBITMAP__ *> *this)
{
  HBITMAP__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DeleteObject(obj);
}
