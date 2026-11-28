/*
 * XREFs of ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C0046CD0
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C00137F0 (ExpressDestroyVirtualBridge.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C0046CF4 (ExpressBridgeUnregisterDeviceForAspmCallback.c)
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
