/*
 * XREFs of ??_ESettingsEnvironment@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180567A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

SystemSettings::Environment::SettingsEnvironment *__fastcall SystemSettings::Environment::SettingsEnvironment::`vector deleting destructor'(
        SystemSettings::Environment::SettingsEnvironment *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
