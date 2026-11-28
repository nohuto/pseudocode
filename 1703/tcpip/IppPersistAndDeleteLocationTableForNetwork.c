/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C007D338
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A9370 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C016DF30 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C016E3B8 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppDeleteNetworkTableEntry @ 0x1C016E740 (IppDeleteNetworkTableEntry.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C016E7A4 (IppDeleteRttRowFromLocationTable.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(
        PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry,
        __int128 *a2,
        char a3)
{
  unsigned int v6; // esi
  char v7; // r12
  unsigned int *PoolWithTag; // rax
  unsigned int *v9; // rdi
  KIRQL v10; // r15
  int v11; // r14d
  _LIST_ENTRY *Flink; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // [rsp+28h] [rbp-51h]
  int v16; // [rsp+40h] [rbp-39h]
  int v17; // [rsp+44h] [rbp-35h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20[2]; // [rsp+70h] [rbp-9h] BYREF

  v6 = 0;
  v7 = 0;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBD0uLL, 0x69777049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    v20[1] = *a2;
    memset(PoolWithTag, 0, 0xBBD0uLL);
    LOBYTE(v16) = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
    v10 = v16;
    if ( NetworkTableEntry || (v20[0] = *a2, (NetworkTableEntry = IppGetNetworkTableEntry(v20)) != 0LL) )
    {
      if ( NetworkTableEntry[3].Linkage.Flink )
      {
        v17 = 1;
        memset(v19, 0, 24);
        do
        {
          LOWORD(v15) = 0;
          v11 = PtEnumOverTable(NetworkTableEntry[3].Linkage.Flink, 0LL, 0LL, v19, 0LL, v15, &v17, &v18, v16);
          if ( !v17 )
            break;
          v13 = v18;
          if ( !v18 )
            break;
          if ( BYTE4(NetworkTableEntry[1].Signature) && v6 < 0x3E8 )
          {
            v14 = 6LL * v6++;
            *(_OWORD *)&v9[2 * v14 + 4] = *(_OWORD *)(v18 + 8);
            *(_OWORD *)&v9[2 * v14 + 8] = *(_OWORD *)(v13 + 24);
            v9[2 * v14 + 12] = *(_DWORD *)(v13 + 40);
            *(_QWORD *)&v9[2 * v14 + 14] = *(_QWORD *)(v13 + 48);
          }
          if ( a3 )
            IppDeleteRttRowFromLocationTable(NetworkTableEntry);
        }
        while ( v11 != -1073741197 );
        v10 = v16;
      }
      if ( BYTE4(NetworkTableEntry[1].Signature) )
      {
        *v9 = v6;
        *((_QWORD *)v9 + 1) = NetworkTableEntry[2].Linkage.Flink;
        *((_OWORD *)v9 + 3001) = *(_OWORD *)&NetworkTableEntry[3].Linkage.Blink;
        Flink = NetworkTableEntry[4].Linkage.Flink;
        if ( Flink )
        {
          v9[12008] = HIDWORD(Flink->Blink);
          v9[12009] = (unsigned int)Flink[1].Flink;
        }
        v7 = 1;
        BYTE4(NetworkTableEntry[1].Signature) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(NetworkTableEntry);
      else
        NetworkTableEntry[2].Linkage.Blink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C01E50B8, v10);
      if ( v7 )
        NsiSetAllParameters(0LL, 2LL, off_1C01D7270);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C01E50B8, v16);
    }
    ExFreePoolWithTag(v9, 0x73617049u);
  }
}
