/*
 * XREFs of ?reset@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAXPEAVInputDialDeviceObserver@InputDialCommon@@@Z @ 0x18006EFB4
 * Callers:
 *     ?Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006EE44 (-Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18006EF4C (-TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::reset(void **a1, void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      CZeroInitNew::operator delete(v4);
    *a1 = a2;
  }
}
