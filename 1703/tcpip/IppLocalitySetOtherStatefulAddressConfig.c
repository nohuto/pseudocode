/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C007D684
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A94CC (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009FBE4 (IppDeferNetworkStateUpdateProcessing.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  __int64 Signature_low; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C01E5060);
  if ( result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8),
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
        Signature_low = LODWORD(NetworkTableEntry[1].Signature);
        Linkage = NetworkTableEntry[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature_low, 0LL, 1LL);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&qword_1C01E50B8, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
