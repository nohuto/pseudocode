/*
 * XREFs of NtfsHoldIrpForNewLength @ 0x1C00B2FB8
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0007D08 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsHoldIrpForNewLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        _OWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v13; // edi
  _QWORD *PoolWithTag; // rbx
  __int64 v15; // r8
  int v16; // eax
  _QWORD *v17; // rdx

  v13 = 259;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 2884697LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
  memset(PoolWithTag, 0, 0x48uLL);
  *(_OWORD *)(PoolWithTag + 9) = *a7;
  *(_OWORD *)(PoolWithTag + 11) = a7[1];
  *(_OWORD *)(PoolWithTag + 13) = a7[2];
  *a8 = PoolWithTag + 9;
  *a9 = 48;
  *((_DWORD *)PoolWithTag + 16) = 0;
  *((_DWORD *)PoolWithTag + 17) = 1;
  v16 = *((_DWORD *)PoolWithTag + 17);
  if ( a5 )
    v16 = 3;
  PoolWithTag[6] = a3;
  *((_DWORD *)PoolWithTag + 17) = v16;
  PoolWithTag[2] = a4;
  PoolWithTag[7] = a2;
  if ( *(_QWORD *)(a1 + 72) == a3 )
    NtfsPrePostIrpInternal(a1, a3, 0, 0, 1);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v15);
  if ( NtfsSetCancelRoutine(a3, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
  {
    v17 = *(_QWORD **)(a2 + 560);
    if ( *v17 != a2 + 552 )
      __fastfail(3u);
    *PoolWithTag = a2 + 552;
    PoolWithTag[1] = v17;
    *v17 = PoolWithTag;
    *(_QWORD *)(a2 + 560) = PoolWithTag;
  }
  else
  {
    v13 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2884757LL);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  return v13;
}
