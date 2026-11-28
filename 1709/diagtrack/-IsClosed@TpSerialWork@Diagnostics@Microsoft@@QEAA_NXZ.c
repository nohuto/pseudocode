/*
 * XREFs of ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000AA5C
 * Callers:
 *     ?EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081418 (-EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2D4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2F0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::TpSerialWork::IsClosed(Microsoft::Diagnostics::TpSerialWork *this)
{
  char v2; // bl

  std::_Mutex_base::lock(this);
  v2 = *((_BYTE *)this + 96);
  std::_Mutex_base::unlock(this);
  return v2;
}
