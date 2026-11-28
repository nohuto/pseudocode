/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C0003A1C
 * Callers:
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C000FE8C (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C006BE68 (IppUpdateInterfaceConfigurationFlags.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C000EDCC (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C000F4FC (IppGetNetworkTableEntry.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A09F8 (IppDeferNetworkStateUpdateProcessing.c)
 */

__int64 __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  __int64 result; // rax
  __int64 NetworkTableEntry; // r10
  bool v6; // zf
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C01F71D0);
  if ( (_BYTE)result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock),
          v8 = *a1,
          NetworkTableEntry = IppGetNetworkTableEntry(&v8),
          v3 = 1,
          NetworkTableEntry) )
    {
      *(_BYTE *)(NetworkTableEntry + 65) = 1;
      v6 = TcpipPowerSource == 0;
      *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( v6 )
      {
        v7 = *(unsigned int *)(NetworkTableEntry + 40);
        v9 = *(_OWORD *)(NetworkTableEntry + 24);
        IppDeferNetworkStateUpdateProcessing(&v9, v7, 0LL, 1LL);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&SpinLock, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
