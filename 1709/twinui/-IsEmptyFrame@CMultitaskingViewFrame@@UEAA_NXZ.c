/*
 * XREFs of ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x1802F4A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewFrame::IsEmptyFrame(CMultitaskingViewFrame *this)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = this->_spRootElement.ptr_;
  return !ptr || ptr->IsEmpty(ptr);
}
