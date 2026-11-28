/*
 * XREFs of ??1?$CAutoHandle@PEAUHWND__@@@@QEAA@XZ @ 0x1800CDAA8
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D7A00 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HWND__ *>::~CAutoHandle<HWND__ *>(CAutoHandle<HWND__ *> *this)
{
  HWND__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DestroyWindow(obj);
}
