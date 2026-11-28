/*
 * XREFs of ??$?8UIImmersiveMonitorManager@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIImmersiveMonitorManager@@@01@$$T@Z @ 0x1801CB050
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::operator==<IImmersiveMonitorManager>(
        const Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *a,
        __int16 a2)
{
  return a->ptr_ == 0LL;
}
