/*
 * XREFs of ?TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18006EF4C
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1RadialControllerObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18006EF08 (--1RadialControllerObserver@Environment@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAXPEAVInputDialDeviceObserver@InputDialCommon@@@Z @ 0x18006EFB4 (-reset@-$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U-$default_delete@VInputDialDevice.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18006F608 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::Environment::RadialControllerObserver::TearDown(
        SystemSettings::Environment::RadialControllerObserver *this)
{
  char *v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx

  v1 = (char *)this + 24;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
    {
      DevCloseObjectQuery(v3);
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "Shell\\inc\\InputDialCommon.h",
      "na",
      0x173u,
      "InputDialDeviceObserver::TearDown");
    std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::reset(v1, 0LL);
  }
}
