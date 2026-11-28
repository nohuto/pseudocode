/*
 * XREFs of ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C004B3C4
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C00152B4 (ExpressDestroyVirtualBridge.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C004B3F0 (ExpressBridgeUnregisterDeviceForAspmCallback.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ExpressBridgeUnregisterAspmPolicyCallback(__int64 a1, PVOID *a2)
{
  NTSTATUS result; // eax

  result = 0;
  if ( *a2 )
  {
    result = PoUnregisterPowerSettingCallback(*a2);
    *a2 = 0LL;
  }
  return result;
}
