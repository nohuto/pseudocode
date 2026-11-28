/*
 * XREFs of ?Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006EE44
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAXPEAVInputDialDeviceObserver@InputDialCommon@@@Z @ 0x18006EFB4 (-reset@-$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U-$default_delete@VInputDialDevice.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x18006F498 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::RadialControllerObserver::Setup(
        SystemSettings::Environment::RadialControllerObserver *this)
{
  InputDialCommon::InputDialDeviceObserver **v2; // rdi
  _QWORD *v3; // rax
  void *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (InputDialCommon::InputDialDeviceObserver **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    return 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v11 = v3;
  if ( v3 )
  {
    *(_DWORD *)v3 = 0;
    v3[1] = 0LL;
    v3[2] = this;
  }
  v4 = v3;
  v11 = v3;
  if ( v2 != (InputDialCommon::InputDialDeviceObserver **)&v11 )
  {
    v4 = 0LL;
    v11 = 0LL;
    std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::reset(v2, v3);
  }
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  if ( *v2 )
  {
    v5 = InputDialCommon::InputDialDeviceObserver::Setup(*v2);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v8 = (unsigned int)v5;
    v9 = 41LL;
  }
  else
  {
    v6 = -2147024882;
    v8 = 2147942414LL;
    v9 = 40LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\radialcontrollerobserver.cpp",
    (const char *)v8);
  return v6;
}
