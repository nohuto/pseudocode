/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C00D8724
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0116D40 (NtfsAllocateDeallocatedClusters.c)
 */

_QWORD *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  _QWORD *v5; // rbx
  int v8; // eax
  _QWORD *DeallocatedClusters; // rdi
  int v11; // edx
  __int64 v12; // rax

  v3 = (__int64 *)(a2 + 1672);
  v5 = *(_QWORD **)(a2 + 1672);
  if ( v5 == (_QWORD *)(a2 + 1672) )
  {
    v5 = 0LL;
  }
  else if ( v5 )
  {
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v5 + 2)) <= 0x200 )
    {
      v8 = *((_DWORD *)v5 + 14);
      if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!v5[6] || !a3) )
        return v5;
    }
  }
  DeallocatedClusters = (_QWORD *)NtfsAllocateDeallocatedClusters(a1, a2);
  if ( DeallocatedClusters )
  {
    if ( v5 )
    {
      v5[5] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
      v11 = *(_DWORD *)(a1 + 12) | 0x4000000;
      *(_DWORD *)(a1 + 12) = v11;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (v11 & 0x100000) == 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_9d7b1998a3a53a65b2d4b2d8bd8d7608_Traceguids,
          v5,
          v5[5]);
      }
    }
    v12 = *v3;
    if ( *(__int64 **)(*v3 + 8) != v3 )
      __fastfail(3u);
    *DeallocatedClusters = v12;
    v5 = DeallocatedClusters;
    DeallocatedClusters[1] = v3;
    *(_QWORD *)(v12 + 8) = DeallocatedClusters;
    *v3 = (__int64)DeallocatedClusters;
  }
  return v5;
}
