/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180236F98
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$2 @ 0x18023A1A6 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$2.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x18023AD8D (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$1 @ 0x18023AD99 (_BadgeWindow--OnPaint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(
        Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> *this)
{
  SelectObject(this->hdc_, this->hGDIObjPrev_);
}
