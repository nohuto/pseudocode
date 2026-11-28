/*
 * XREFs of ??1TrayBitmapForVDThumbnailData@@QEAA@XZ @ 0x1805553E4
 * Callers:
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180555A7C (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructor__--_1_--dto.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall TrayBitmapForVDThumbnailData::~TrayBitmapForVDThumbnailData(TrayBitmapForVDThumbnailData *this)
{
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 2);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 1);
}
