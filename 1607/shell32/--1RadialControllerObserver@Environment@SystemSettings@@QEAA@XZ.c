/*
 * XREFs of ??1RadialControllerObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18006EF08
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$6 @ 0x1801C374D (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$6.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$10 @ 0x1801C3924 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$10.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18006EF4C (-TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::RadialControllerObserver::~RadialControllerObserver(
        SystemSettings::Environment::RadialControllerObserver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &SystemSettings::Environment::RadialControllerObserver::`vftable';
  SystemSettings::Environment::RadialControllerObserver::TearDown(this);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CZeroInitNew::operator delete(v2);
}
