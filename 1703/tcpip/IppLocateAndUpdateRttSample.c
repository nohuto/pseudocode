/*
 * XREFs of IppLocateAndUpdateRttSample @ 0x1C016EE94
 * Callers:
 *     IppUpdateLocalityRttWorker @ 0x1C00AFBE0 (IppUpdateLocalityRttWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C016DF30 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009FBE4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppAddRttSampleToLocationTable @ 0x1C016E1A0 (IppAddRttSampleToLocationTable.c)
 */

char __fastcall IppLocateAndUpdateRttSample(__int64 *a1, __int64 a2, __int128 *a3, int a4)
{
  char result; // al
  char v8; // bl
  __int64 v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rdi
  int Signature; // edx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-28h] BYREF

  result = RoReferenceEx(&dword_1C01E5060);
  v8 = 0;
  if ( result )
  {
    v9 = *a1;
    if ( !*a1 )
      v9 = a1[1];
    if ( v9 )
    {
      KeAcquireSpinLockAtDpcLevel(&qword_1C01E50B8);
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
          IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
        }
        KeReleaseSpinLockFromDpcLevel(&qword_1C01E50B8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(&qword_1C01E50B8);
        v8 = 1;
      }
    }
    IppLocalityDereferenceGlobal();
    return v8;
  }
  return result;
}
