/*
 * XREFs of ??_GCJumpViewExecuteHelper@@UEAAPEAXI@Z @ 0x1802B2CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CJumpViewExecuteHelper *__fastcall CJumpViewExecuteHelper::`scalar deleting destructor'(
        CJumpViewExecuteHelper *this,
        char a2)
{
  this->__vftable = (CJumpViewExecuteHelper_vtbl *)CJumpViewExecuteHelper::`vftable';
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
