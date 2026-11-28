/*
 * XREFs of IppLocateAndUpdateRttSample @ 0x1C0169D18
 * Callers:
 *     IppUpdateLocalityRttWorker @ 0x1C00BD4E0 (IppUpdateLocalityRttWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C0168F20 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppGetNetworkTableEntry @ 0x1C009EE44 (IppGetNetworkTableEntry.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A281C (IppLocalityDereferenceGlobal.c)
 *     IppAddRttSampleToLocationTable @ 0x1C0169188 (IppAddRttSampleToLocationTable.c)
 */

char __fastcall IppLocateAndUpdateRttSample(__int64 *a1, __int64 a2, _OWORD *a3, int a4)
{
  char result; // al
  char v8; // bl
  __int64 v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rdi
  int Signature; // edx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-28h] BYREF

  result = RoReferenceEx(&LocalityGlobalState);
  v8 = 0;
  if ( result )
  {
    v9 = *a1;
    if ( !*a1 )
      v9 = a1[1];
    if ( v9 )
    {
      KeAcquireSpinLockAtDpcLevel(&qword_1C01CC058);
      v12 = *(_OWORD *)a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&v12);
      if ( NetworkTableEntry )
      {
        NetworkTableEntry[2].Linkage.Flink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
        if ( IppAddRttSampleToLocationTable((__int64)NetworkTableEntry, a3, a4) )
          BYTE4(NetworkTableEntry[1].Signature) = 1;
        if ( !TcpipPowerSource )
        {
          Signature = NetworkTableEntry[1].Signature;
          Linkage = NetworkTableEntry[1].Linkage;
          IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 2);
        }
        KeReleaseSpinLockFromDpcLevel(&qword_1C01CC058);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(&qword_1C01CC058);
        v8 = 1;
      }
    }
    IppLocalityDereferenceGlobal();
    return v8;
  }
  return result;
}
