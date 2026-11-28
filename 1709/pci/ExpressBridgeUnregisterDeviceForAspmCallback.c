/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C004D440
 * Callers:
 *     PciDestroyDevice @ 0x1C0016440 (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C004D414 (ExpressBridgeUnregisterAspmPolicyCallback.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallback(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 1332));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterAspmPolicyCallback(a1, (PVOID *)(v1 + 1336));
    }
  }
  return 0LL;
}
