/*
 * XREFs of IppLocateAndUpdateRttSample @ 0x1C0080020
 * Callers:
 *     IppLocateAndUpdateRttSampleOnPath @ 0x1C00A2BEC (IppLocateAndUpdateRttSampleOnPath.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C015D1E0 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppAddRttSampleToLocationTable @ 0x1C0080104 (IppAddRttSampleToLocationTable.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0090128 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A6C40 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A6D48 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocateAndUpdateRttSample(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v7; // bl
  __int64 v8; // rax
  __int64 NetworkTableEntry; // rdi
  __int64 v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( !RoReferenceEx(&LocalityGlobalState) )
    return 0;
  v8 = *a1;
  if ( !*a1 )
    v8 = a1[1];
  if ( v8 )
  {
    KeAcquireSpinLockAtDpcLevel(&qword_1C01BAE18);
    v12 = *(_OWORD *)a1;
    NetworkTableEntry = IppGetNetworkTableEntry(&v12);
    if ( NetworkTableEntry )
    {
      *(_QWORD *)(NetworkTableEntry + 48) = MEMORY[0xFFFFF78000000014];
      if ( IppAddRttSampleToLocationTable(NetworkTableEntry, a3, a4) )
        *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( !TcpipPowerSource )
      {
        v10 = *(unsigned int *)(NetworkTableEntry + 40);
        v13 = *(_OWORD *)(NetworkTableEntry + 24);
        IppDeferNetworkStateUpdateProcessing(&v13, v10, 0LL, 2LL);
      }
      KeReleaseSpinLockFromDpcLevel(&qword_1C01BAE18);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(&qword_1C01BAE18);
      v7 = 1;
    }
  }
  IppLocalityDereferenceGlobal();
  return v7;
}
