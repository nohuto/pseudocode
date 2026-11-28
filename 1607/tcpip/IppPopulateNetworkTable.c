/*
 * XREFs of IppPopulateNetworkTable @ 0x1C0093458
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A1EC0 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x1C00936A4 (IppAddNetworkTableEntry.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016954C (IppCreateRttRowInLocationTable.c)
 */

__int64 IppPopulateNetworkTable()
{
  unsigned int v0; // esi
  __int64 v1; // rbx
  KIRQL v2; // al
  unsigned int v3; // r8d
  unsigned int v4; // r14d
  KIRQL i; // r12
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r9
  unsigned int v9; // edi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int128 v16; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v19; // [rsp+D0h] [rbp+50h] BYREF

  v0 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01C2260, 28LL, &v19, 16, &v18, 48032, 0LL, 0, 0LL, 0, &v17, 0) >= 0 )
  {
    v1 = MEMORY[0xFFFFF78000000014];
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
    v3 = v17;
    v4 = 0;
    for ( i = v2; v4 < v3; ++v4 )
    {
      v6 = 48032LL * v4;
      if ( v1 / 10000 - *(_QWORD *)(v6 + v18 + 8) / 10000LL <= 2592000000LL )
      {
        v16 = *(_OWORD *)(v19 + 16LL * v4);
        v7 = IppAddNetworkTableEntry(&v16, 0xFFFFFFFFLL);
        if ( !v7 )
        {
          KeReleaseSpinLock(&qword_1C01CC058, i);
          return NsiFreeTable(v19, v18, 0LL, 0LL);
        }
        v8 = v18;
        if ( *(_DWORD *)(v6 + v18) > 0x3E8u )
        {
          *(_DWORD *)(v6 + v18) = 1000;
          v8 = v18;
        }
        if ( *(_DWORD *)(v6 + v8) )
        {
          do
          {
            if ( !IppCreateRttRowInLocationTable(
                    v7,
                    v6 + 48 * v0 + v8 + 16,
                    v6 + 48 * v0 + v8 + 32,
                    *(_DWORD *)(v6 + 48LL * v0 + v8 + 48),
                    v6 + 48LL * v0 + v8 + 56) )
              break;
            v8 = v18;
            ++v0;
          }
          while ( v0 < *(_DWORD *)(v6 + v18) );
        }
        *(_DWORD *)(v7 + 64) = v0;
        v0 = 0;
        *(_OWORD *)(v7 + 80) = *(_OWORD *)(v6 + v18 + 48016);
        v3 = v17;
      }
    }
    KeReleaseSpinLock(&qword_1C01CC058, i);
    v9 = 0;
    if ( v17 )
    {
      v10 = (__int64)((unsigned __int128)(v1 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v11 = (v10 >> 63) + v10;
      do
      {
        v12 = v18 + 48032LL * v9;
        if ( (__int64)(v11 - *(_QWORD *)(v12 + 8) / 10000LL) > 2592000000LL )
        {
          v15 = 3LL;
        }
        else
        {
          v13 = *(_QWORD *)(v12 + 48024);
          if ( !v13 || (__int64)(v11 - v13 / 10000) <= 2592000000LL )
            goto LABEL_15;
          v15 = 2LL;
          *(_WORD *)(v12 + 48016) = -1;
          *(_QWORD *)(v12 + 48024) = 0LL;
          *(_BYTE *)(v12 + 48019) = -1;
        }
        NsiSetAllParameters(0LL, v15, off_1C01C2260);
LABEL_15:
        ++v9;
      }
      while ( v9 < v17 );
    }
  }
  return NsiFreeTable(v19, v18, 0LL, 0LL);
}
