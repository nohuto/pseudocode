/*
 * XREFs of PciDebugDevicePowerCallbackDeregister @ 0x1C0047D14
 * Callers:
 *     PciDestroyDevice @ 0x1C0012EF8 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackDeregister(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1496) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1496) = 0LL;
  return result;
}
