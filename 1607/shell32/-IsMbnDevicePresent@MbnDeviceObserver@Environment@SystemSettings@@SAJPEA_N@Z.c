/*
 * XREFs of ?IsMbnDevicePresent@MbnDeviceObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1801C23A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::MbnDeviceObserver::IsMbnDevicePresent(bool *a1)
{
  *a1 = SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent;
  return 0LL;
}
