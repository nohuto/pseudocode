/*
 * XREFs of ?IsSameWindow@CMultitaskingViewFrame@@UEAA_NPEAUHWND__@@@Z @ 0x180015B00
 * Callers:
 *     ?IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z @ 0x18001A100 (-IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMultitaskingViewFrame::IsSameWindow(CMultitaskingViewFrame *this, HWND a2)
{
  return *((_QWORD *)this + 5) == (_QWORD)a2;
}
