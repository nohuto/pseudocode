/*
 * XREFs of ??_GCActivationLayoutPreferences@@UEAAPEAXI@Z @ 0x1802BA2CC
 * Callers:
 *     ??_ECActivationLayoutPreferences@@WCA@EAAPEAXI@Z @ 0x1801DC9C0 (--_ECActivationLayoutPreferences@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CActivationLayoutPreferences@@UEAA@XZ @ 0x1802BA1EC (--1CActivationLayoutPreferences@@UEAA@XZ.c)
 */

CActivationLayoutPreferences *__fastcall CActivationLayoutPreferences::`scalar deleting destructor'(
        CActivationLayoutPreferences *this,
        char a2)
{
  CActivationLayoutPreferences::~CActivationLayoutPreferences(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
