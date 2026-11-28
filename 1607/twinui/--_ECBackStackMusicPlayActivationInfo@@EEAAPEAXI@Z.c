/*
 * XREFs of ??_ECBackStackMusicPlayActivationInfo@@EEAAPEAXI@Z @ 0x1802EE890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1802EE234 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 */

CBackStackMusicPlayActivationInfo *__fastcall CBackStackMusicPlayActivationInfo::`vector deleting destructor'(
        CBackStackMusicPlayActivationInfo *this,
        char a2)
{
  CBackStackMusicPlayActivationInfo::~CBackStackMusicPlayActivationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
