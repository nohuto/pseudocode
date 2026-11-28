/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00A95AC
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A9370 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x1C00A9844 (IppAddNetworkTableEntry.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016E554 (IppCreateRttRowInLocationTable.c)
 *     Trace @ 0x1C017A794 (Trace.c)
 */

__int64 IppPopulateNetworkTable()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  unsigned int v2; // r15d
  KIRQL i; // r13
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rdi
  KIRQL v9; // al
  int v10; // ecx
  unsigned int v11; // edx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v17; // rdx
  _OWORD v18[5]; // [rsp+70h] [rbp+7h] BYREF
  KIRQL v19; // [rsp+D0h] [rbp+67h]
  unsigned int v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v0 = 0;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01D7270, 28LL, &v22, 16, &v21, 48080, 0LL, 0, 0LL, 0, &v20, 0) >= 0 )
  {
    v1 = MEMORY[0xFFFFF78000000014];
    v2 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8); v2 < v20; ++v2 )
    {
      v4 = 48080LL * v2;
      if ( v1 / 10000 - *(_QWORD *)(v4 + v21 + 8) / 10000LL <= 2592000000LL )
      {
        v18[0] = *(_OWORD *)(v22 + 16LL * v2);
        v5 = IppAddNetworkTableEntry(v18, 0xFFFFFFFFLL);
        if ( !v5 )
        {
          KeReleaseSpinLock(&qword_1C01E50B8, i);
          return NsiFreeTable(v22, v21, 0LL, 0LL);
        }
        v6 = v21;
        if ( *(_DWORD *)(v4 + v21) > 0x3E8u )
        {
          *(_DWORD *)(v4 + v21) = 1000;
          v6 = v21;
        }
        if ( *(_DWORD *)(v4 + v6) )
        {
          do
          {
            if ( !IppCreateRttRowInLocationTable(
                    v5,
                    v4 + 48 * v0 + v6 + 16,
                    v4 + 48 * v0 + v6 + 32,
                    *(_DWORD *)(v4 + 48LL * v0 + v6 + 48),
                    v4 + 48LL * v0 + v6 + 56) )
              break;
            v6 = v21;
            ++v0;
          }
          while ( v0 < *(_DWORD *)(v4 + v21) );
        }
        *(_DWORD *)(v5 + 64) = v0;
        v0 = 0;
        *(_OWORD *)(v5 + 80) = *(_OWORD *)(v4 + v21 + 48016);
        v7 = *(_QWORD *)(v5 + 96);
        if ( v7 )
        {
          v8 = v21;
          v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
          v10 = *(_DWORD *)(v4 + v8 + 48032);
          *(_DWORD *)(v7 + 12) = v10;
          v11 = *(_DWORD *)(v4 + v8 + 48036);
          v19 = v9;
          *(_DWORD *)(v7 + 16) = v11;
          if ( (unsigned int)(v10 + 5) > 0xA || v11 > 5 )
          {
            Trace(v7, 3LL);
            v9 = v19;
            v0 = 0;
            *(_QWORD *)(v7 + 12) = 0LL;
            *(_DWORD *)(v7 + 20) = 0;
            *(_BYTE *)(v7 + 24) = 0;
            *(_QWORD *)(v7 + 28) = 0LL;
          }
          else
          {
            v0 = 0;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v7, v9);
        }
      }
    }
    KeReleaseSpinLock(&qword_1C01E50B8, i);
    if ( v20 )
    {
      v12 = (__int64)((unsigned __int128)(v1 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v13 = (v12 >> 63) + v12;
      do
      {
        v14 = v21 + 48080LL * v0;
        if ( (__int64)(v13 - *(_QWORD *)(v14 + 8) / 10000LL) > 2592000000LL )
        {
          v17 = 3LL;
        }
        else
        {
          v15 = *(_QWORD *)(v14 + 48024);
          if ( !v15 || (__int64)(v13 - v15 / 10000) <= 2592000000LL )
            goto LABEL_19;
          v17 = 2LL;
          *(_QWORD *)(v14 + 48024) = 0LL;
          *(_WORD *)(v14 + 48016) = -1;
        }
        NsiSetAllParameters(0LL, v17, off_1C01D7270);
LABEL_19:
        ++v0;
      }
      while ( v0 < v20 );
    }
  }
  return NsiFreeTable(v22, v21, 0LL, 0LL);
}
