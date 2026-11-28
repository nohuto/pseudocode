/*
 * XREFs of ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x180321B90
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
