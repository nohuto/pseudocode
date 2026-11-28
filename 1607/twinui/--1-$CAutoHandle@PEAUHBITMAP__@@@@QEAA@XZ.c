/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x180274A7C
 * Callers:
 *     __lambda_a6c7c853bafc99c46def5e1c4c625db5_::operator()_::_1_::dtor$0 @ 0x180352F71 (__lambda_a6c7c853bafc99c46def5e1c4c625db5_--operator()_--_1_--dtor$0.c)
 *     _BadgeWindow::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1803530A0 (_BadgeWindow--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _GDIHelpers::LoadBitmapFromResource_::_1_::dtor$3 @ 0x180353B40 (_GDIHelpers--LoadBitmapFromResource_--_1_--dtor$3.c)
 *     __lambda_d263ae014bd0fb7d48d835083c5d271b_::operator()_::_1_::dtor$1 @ 0x18051C585 (__lambda_d263ae014bd0fb7d48d835083c5d271b_--operator()_--_1_--dtor$1.c)
 *     _TrayBitmapForVDThumbnailData::_TrayBitmapForVDThumbnailData_::_1_::dtor$1 @ 0x180555422 (_TrayBitmapForVDThumbnailData--_TrayBitmapForVDThumbnailData_--_1_--dtor$1.c)
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180555AA8 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_180555AA8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(a1);
}
