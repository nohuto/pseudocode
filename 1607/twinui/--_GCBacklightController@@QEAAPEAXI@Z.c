/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1803D7178
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18018E14C (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x1803A7320 (-_Destroy@-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1803D7130 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1803D913C (-reset@-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180566D9C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568B84 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this);
  return this;
}
