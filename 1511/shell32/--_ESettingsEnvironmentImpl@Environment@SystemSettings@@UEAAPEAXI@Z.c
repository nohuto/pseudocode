/*
 * XREFs of ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180048F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

SystemSettings::Environment::SettingsEnvironmentImpl *__fastcall SystemSettings::Environment::SettingsEnvironmentImpl::`vector deleting destructor'(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        char a2)
{
  SystemSettings::Environment::SettingsEnvironmentImpl::~SettingsEnvironmentImpl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
