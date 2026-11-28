/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C0082070
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A6B90 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C015D1E0 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C015D448 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00A6D48 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppDeleteNetworkTableEntry @ 0x1C015D5C8 (IppDeleteNetworkTableEntry.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C015D610 (IppDeleteRttRowFromLocationTable.c)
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
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  __int64 v16; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp-9h] BYREF

  v6 = 0;
  v7 = 0;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBA0uLL, 0x69777049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    v18[1] = *a2;
    memset(PoolWithTag, 0, 0xBBA0uLL);
    LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18);
    v10 = v15;
    if ( NetworkTableEntry || (v18[0] = *a2, (NetworkTableEntry = IppGetNetworkTableEntry(v18)) != 0) )
    {
      if ( *(_QWORD *)(NetworkTableEntry + 72) )
      {
        HIDWORD(v15) = 1;
        memset(v17, 0, 24);
        do
        {
          LOWORD(v14) = 0;
          v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, char *, __int64 *, __int64))PtEnumOverTable)(
                  *(_QWORD *)(NetworkTableEntry + 72),
                  0LL,
                  0LL,
                  v17,
                  0LL,
                  v14,
                  (char *)&v15 + 4,
                  &v16,
                  v15);
          if ( !HIDWORD(v15) )
            break;
          v12 = v16;
          if ( !v16 )
            break;
          if ( *(_BYTE *)(NetworkTableEntry + 44) && v6 < 0x3E8 )
          {
            v13 = 6LL * v6++;
            *(_OWORD *)&v9[2 * v13 + 4] = *(_OWORD *)(v16 + 8);
            *(_OWORD *)&v9[2 * v13 + 8] = *(_OWORD *)(v12 + 24);
            v9[2 * v13 + 12] = *(_DWORD *)(v12 + 40);
            *(_QWORD *)&v9[2 * v13 + 14] = *(_QWORD *)(v12 + 48);
          }
          if ( a3 )
            IppDeleteRttRowFromLocationTable(NetworkTableEntry, v12);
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
      KeReleaseSpinLock(&qword_1C01BAE18, v10);
      if ( v7 )
      {
        NsiSetAllParameters(0LL, 2LL, off_1C01B1220);
        *(_BYTE *)(NetworkTableEntry + 44) = 0;
      }
    }
    else
    {
      KeReleaseSpinLock(&qword_1C01BAE18, v15);
    }
    ExFreePoolWithTag(v9, 0x73617049u);
  }
}
