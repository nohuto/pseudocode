/*
 * XREFs of ?HasFocusIO@CSharePointView@@UEAAJXZ @ 0x180450410
 * Callers:
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x180450C70 (-TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::HasFocusIO(CSharePointView *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 223), Focus);
}
