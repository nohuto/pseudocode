/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z @ 0x18053F284
 * Callers:
 *     ??_ETransitionCoordinator@@WBA@EAAPEAXI@Z @ 0x1801ECCE0 (--_ETransitionCoordinator@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x18053F084 (--1TransitionCoordinator@@UEAA@XZ.c)
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
