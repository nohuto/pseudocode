/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C015D8D4
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0026E78 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A6D84 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0090128 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A6C40 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A6D48 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  int Signature; // edx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&LocalityGlobalState);
  if ( result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18),
          v8 = *a1,
          NetworkTableEntry = IppGetNetworkTableEntry(&v8),
          v3 = 1,
          NetworkTableEntry) )
    {
      BYTE1(NetworkTableEntry[3].Linkage.Blink) = 1;
      v6 = TcpipPowerSource == 0;
      NetworkTableEntry[3].Signature = MEMORY[0xFFFFF78000000014];
      BYTE4(NetworkTableEntry[1].Signature) = 1;
      if ( v6 )
      {
        Signature = NetworkTableEntry[1].Signature;
        Linkage = NetworkTableEntry[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 2);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&qword_1C01BAE18, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
