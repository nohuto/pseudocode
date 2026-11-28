/*
 * XREFs of IppLocalitySetTcpFastOpenSafeAndBlocklistConfig @ 0x1C0169C48
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppGetNetworkTableEntry @ 0x1C009EE44 (IppGetNetworkTableEntry.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A281C (IppLocalityDereferenceGlobal.c)
 */

char __fastcall IppLocalitySetTcpFastOpenSafeAndBlocklistConfig(__int128 *a1, char a2, char a3)
{
  char result; // al
  KIRQL v7; // al
  KIRQL v8; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  bool v10; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  result = RoReferenceEx(&LocalityGlobalState);
  if ( result )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
    Linkage = *a1;
    v8 = v7;
    NetworkTableEntry = IppGetNetworkTableEntry(&Linkage);
    if ( NetworkTableEntry )
    {
      if ( !a2 )
      {
        if ( !a3 || BYTE3(NetworkTableEntry[3].Linkage.Blink) )
          goto LABEL_11;
        BYTE3(NetworkTableEntry[3].Linkage.Blink) = 1;
        goto LABEL_9;
      }
      if ( !BYTE2(NetworkTableEntry[3].Linkage.Blink) )
      {
        BYTE2(NetworkTableEntry[3].Linkage.Blink) = 1;
LABEL_9:
        v10 = TcpipPowerSource == 0;
        BYTE4(NetworkTableEntry[1].Signature) = 1;
        if ( v10 )
        {
          Signature = NetworkTableEntry[1].Signature;
          Linkage = (__int128)NetworkTableEntry[1].Linkage;
          IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 2);
        }
      }
    }
LABEL_11:
    KeReleaseSpinLock(&qword_1C01CC058, v8);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
