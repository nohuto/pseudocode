/*
 * XREFs of ??_ECAppTransitionManager@@UEAAPEAXI@Z @ 0x1802B7E44
 * Callers:
 *     ??_ECAppTransitionManager@@WBA@EAAPEAXI@Z @ 0x1801DC880 (--_ECAppTransitionManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppTransitionManager@@UEAA@XZ @ 0x1802B7D80 (--1CAppTransitionManager@@UEAA@XZ.c)
 */

CAppTransitionManager *__fastcall CAppTransitionManager::`vector deleting destructor'(
        CAppTransitionManager *this,
        char a2)
{
  CAppTransitionManager::~CAppTransitionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
