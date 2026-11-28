/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A1EC0 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C0168F20 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C01693CC (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C009EE44 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppDeleteNetworkTableEntry @ 0x1C0169734 (IppDeleteNetworkTableEntry.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C016977C (IppDeleteRttRowFromLocationTable.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(__int64 NetworkTableEntry, _OWORD *a2, char a3)
{
  unsigned int v6; // esi
  char v7; // r13
  unsigned int *PoolWithTag; // rax
  unsigned int *v9; // rdi
  KIRQL v10; // r15
  int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // [rsp+28h] [rbp-51h]
  int v15; // [rsp+40h] [rbp-39h]
  int v16; // [rsp+44h] [rbp-35h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-9h] BYREF

  v6 = 0;
  v7 = 0;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBA0uLL, 0x69777049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    v19[1] = *a2;
    memset(PoolWithTag, 0, 0xBBA0uLL);
    LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
    v10 = v15;
    if ( NetworkTableEntry || (v19[0] = *a2, (NetworkTableEntry = IppGetNetworkTableEntry(v19)) != 0) )
    {
      if ( *(_QWORD *)(NetworkTableEntry + 72) )
      {
        v16 = 1;
        memset(v18, 0, 24);
        do
        {
          LOWORD(v14) = 0;
          v11 = PtEnumOverTable(*(_QWORD *)(NetworkTableEntry + 72), 0LL, 0LL, v18, 0LL, v14, &v16, &v17, v15);
          if ( !v16 )
            break;
          v12 = v17;
          if ( !v17 )
            break;
          if ( *(_BYTE *)(NetworkTableEntry + 44) && v6 < 0x3E8 )
          {
            v13 = 6LL * v6++;
            *(_OWORD *)&v9[2 * v13 + 4] = *(_OWORD *)(v17 + 8);
            *(_OWORD *)&v9[2 * v13 + 8] = *(_OWORD *)(v12 + 24);
            v9[2 * v13 + 12] = *(_DWORD *)(v12 + 40);
            *(_QWORD *)&v9[2 * v13 + 14] = *(_QWORD *)(v12 + 48);
          }
          if ( a3 )
            IppDeleteRttRowFromLocationTable(NetworkTableEntry);
        }
        while ( v11 != -1073741197 );
        v10 = v15;
      }
      if ( *(_BYTE *)(NetworkTableEntry + 44) )
      {
        *v9 = v6;
        v7 = 1;
        *((_QWORD *)v9 + 1) = *(_QWORD *)(NetworkTableEntry + 48);
        *((_OWORD *)v9 + 3001) = *(_OWORD *)(NetworkTableEntry + 80);
      }
      if ( a3 )
        IppDeleteNetworkTableEntry((PVOID)NetworkTableEntry);
      else
        *(_QWORD *)(NetworkTableEntry + 56) = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C01CC058, v10);
      if ( v7 )
      {
        NsiSetAllParameters(0LL, 2LL, off_1C01C2260);
        *(_BYTE *)(NetworkTableEntry + 44) = 0;
      }
    }
    else
    {
      KeReleaseSpinLock(&qword_1C01CC058, v15);
    }
    ExFreePoolWithTag(v9, 0x73617049u);
  }
}
