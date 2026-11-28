/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C00478E4
 * Callers:
 *     PciDestroyDevice @ 0x1C001314C (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C00478C0 (ExpressBridgeUnregisterAspmPolicyCallback.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallback(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 1324));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterAspmPolicyCallback(a1, (PVOID *)(v1 + 1328));
    }
  }
  return 0LL;
}
