/*
 * XREFs of ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180035320
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800357B0 (-Release@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U-$Int.c)
 * Callees:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
