/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x180440AFC
 * Callers:
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1804418C0 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(
        CAutoArrayMemPtr<tagPOINTER_INFO> *this)
{
  tagPOINTER_INFO *obj; // rcx

  obj = this->_obj;
  this->_obj = 0LL;
  operator delete[](obj);
}
