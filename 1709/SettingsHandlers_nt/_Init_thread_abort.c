/*
 * XREFs of _Init_thread_abort @ 0x180016008
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1800B5E13 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x18019636F (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x1801D5903 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1803B6030);
  *a1 = 0;
  LeaveCriticalSection(&stru_1803B6030);
  return Init_thread_notify();
}
