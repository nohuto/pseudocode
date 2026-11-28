/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C000375C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C000ED20 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C01797E0 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C017984C (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C000F4FC (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDeleteNetworkTableEntry @ 0x1C0179934 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, _OWORD *a2, char a3)
{
  char v6; // bp
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  KIRQL v9; // si
  __int64 v10; // rax
  _OWORD v11[2]; // [rsp+40h] [rbp-58h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBD0uLL, 0x636C5049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v11[1] = *a2;
    memset(PoolWithTag, 0, 0xBBD0uLL);
    v9 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( P || (v11[0] = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(v11)) != 0LL) )
    {
      if ( *((_BYTE *)P + 44) )
      {
        v8[1] = P[6];
        *((_OWORD *)v8 + 3001) = *((_OWORD *)P + 4);
        v10 = P[10];
        if ( v10 )
          *((_BYTE *)v8 + 48040) ^= (*((_BYTE *)v8 + 48040) ^ (2 * *(_BYTE *)(v10 + 8))) & 2;
        v6 = 1;
        *((_BYTE *)P + 44) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[7] = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&SpinLock, v9);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C01E9260);
    }
    else
    {
      KeReleaseSpinLock(&SpinLock, v9);
    }
    ExFreePoolWithTag(v8, 0x636C5049u);
  }
}
