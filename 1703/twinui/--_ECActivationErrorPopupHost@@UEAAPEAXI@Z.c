/*
 * XREFs of ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x180197BC0
 * Callers:
 *     ??_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z @ 0x180128FD0 (--_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18003458C (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::`vector deleting destructor'(
        CActivationErrorPopupHost *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
