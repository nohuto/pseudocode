/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180253F78
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$2 @ 0x1802571E7 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$2.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x180257DD7 (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$1 @ 0x180257DE3 (_BadgeWindow--OnPaint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(
        Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> *this)
{
  SelectObject(this->hdc_, this->hGDIObjPrev_);
}
