/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x180341354
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z @ 0x180108930 (--_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x1803412C4 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CSyncIAMEventHandler::~CSyncIAMEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
