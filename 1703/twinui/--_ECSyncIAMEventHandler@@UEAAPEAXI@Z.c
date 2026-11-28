/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x180375F8C
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBA@EAAPEAXI@Z @ 0x180133E50 (--_ECSyncIAMEventHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x180375EF4 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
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
