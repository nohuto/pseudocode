/*
 * XREFs of ??1TrayBitmapForVDThumbnailData@@QEAA@XZ @ 0x18044D0FC
 * Callers:
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18044D70B (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructor__--_1_--dto.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall TrayBitmapForVDThumbnailData::~TrayBitmapForVDThumbnailData(TrayBitmapForVDThumbnailData *this)
{
  HBITMAP__ *obj; // rcx

  obj = this->bitmap._obj;
  this->bitmap._obj = 0LL;
  if ( obj )
    DeleteObject(obj);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->desktop);
}
