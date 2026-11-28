/*
 * XREFs of NtfsQueryGlobalCorruptionStateWorker @ 0x1C01CCE90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionStateWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r12
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // r15d
  _DWORD *v12; // r14

  v6 = 0;
  v7 = *(_DWORD *)(a2 + 4);
  if ( (v7 & 0x8000821) == 1 && ((*(_BYTE *)a3 & 4) != 0 || (v7 & 0x8000823) == 1 && (v7 & 0x12000004) == 0x10000000) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6808), 1u);
    v6 = 1;
    if ( (*(_BYTE *)a3 & 4) != 0 )
    {
      v8 = *(_DWORD *)(a2 + 6916);
      if ( (v8 & 0xE) != 0 && (*(_DWORD *)(a2 + 6912) & 0x1000) != 0 )
      {
        v8 |= 1u;
        if ( (v8 & 7) != 0 )
          v8 |= 0x10u;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 6920);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
      {
        v8 &= 0xFFFFFFFC;
        if ( (v8 & 7) == 0 )
          v8 &= ~0x10u;
      }
    }
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 24LL) |= v8;
    v9 = *(_QWORD *)(a3 + 8);
    v10 = *(_DWORD *)(v9 + 24);
    if ( (v10 & 7) != 0 )
      *(_DWORD *)(v9 + 24) = v10 | 0x10;
    if ( (*(_DWORD *)(a2 + 6912) & 2) != 0 )
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 28LL) |= 1u;
    v11 = (*(unsigned __int16 *)(a2 + 7856) + 15) & 0xFFFFFFFC;
    *(_DWORD *)(a3 + 24) += v11;
    if ( *(int *)(a3 + 28) >= 0 )
    {
      if ( *(_DWORD *)(a3 + 16) >= *(_DWORD *)(a3 + 24) )
      {
        v12 = (_DWORD *)(*(_QWORD *)(a3 + 8) + *(unsigned int *)(a3 + 20));
        memset(v12, 0, v11);
        *v12 = v8;
        if ( (*(_DWORD *)(a2 + 6912) & 2) != 0 )
          v12[1] |= 1u;
        *((_WORD *)v12 + 4) = v11;
        memmove((char *)v12 + 10, *(const void **)(a2 + 7864), *(unsigned __int16 *)(a2 + 7856));
        *(_DWORD *)(a3 + 20) += v11;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1218188LL);
        *(_DWORD *)(a3 + 28) = -2147483643;
        v6 = 1;
      }
    }
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6808));
  return NtfsPurgeFileRecordCache(a1);
}
