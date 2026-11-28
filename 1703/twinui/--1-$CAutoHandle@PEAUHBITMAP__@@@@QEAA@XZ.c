/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x18018966C
 * Callers:
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$1 @ 0x1804486FA (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$1.c)
 *     _TrayBitmapForVDThumbnailData::_TrayBitmapForVDThumbnailData_::_1_::dtor$1 @ 0x180489625 (_TrayBitmapForVDThumbnailData--_TrayBitmapForVDThumbnailData_--_1_--dtor$1.c)
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180489B57 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_180489B57.c)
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
