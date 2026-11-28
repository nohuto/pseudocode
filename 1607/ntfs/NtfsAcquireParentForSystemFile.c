/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C0097A14
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsAcquireParentForSystemFile(__int64 a1, _DWORD *a2)
{
  __int64 NextParentLcb; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  char v8; // r13
  __int64 v9; // rbx
  __int64 Fcb; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 Scb; // rax
  __int64 v14; // rcx
  char v15; // [rsp+79h] [rbp-C7h]
  __int64 v16; // [rsp+88h] [rbp-B8h]
  _WORD v17[4]; // [rsp+90h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+98h] [rbp-A8h]
  __int64 v19[12]; // [rsp+A8h] [rbp-98h] BYREF
  __int64 v20; // [rsp+158h] [rbp+18h]
  char v21; // [rsp+158h] [rbp+18h]
  __int64 *v22; // [rsp+160h] [rbp+20h]

  v20 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb((__int64)a2, 0LL);
  if ( NextParentLcb )
  {
    v5 = *(_QWORD *)(NextParentLcb + 24);
  }
  else if ( a2[2] > 0xBu )
  {
    if ( (a2[1] & 0x8000) == 0 )
      goto LABEL_4;
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 96LL);
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
  }
  v20 = v5;
LABEL_4:
  if ( !v5 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v8 = 0;
    v21 = 0;
    memset(v19, 0, 0x58uLL);
    v15 = 1;
    NtfsLookupPrimaryLink(a1, (int)a2, (__int64)v19);
    v9 = *v22;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v9, 2, TableEmptyTree);
    if ( (a2[1] & 0x100) == 0 || (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && (a2[1] & 0x8000) == 0 )
    {
      if ( NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      }
      else
      {
        ++*(_DWORD *)(Fcb + 28);
        ++a2[7];
        v8 = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        NtfsCleanupAttributeContext(v12, v19);
        v15 = 0;
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 5);
      }
    }
    else
    {
      if ( NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      }
      else
      {
        ++*(_DWORD *)(Fcb + 28);
        ++a2[7];
        v8 = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        NtfsCleanupAttributeContext(v11, v19);
        v15 = 0;
        NtfsReleaseFcbWithPaging(a1, (__int64)a2);
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, (__int64)a2, 0LL, 8);
      }
      v21 = 1;
    }
    if ( v8 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --*(_DWORD *)(Fcb + 28);
      --a2[7];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    }
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v16 = Scb;
    if ( !*(_WORD *)(Scb + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), 0LL, 0LL, Scb + 632);
    if ( !v15 )
    {
      memset(v19, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, (int)a2, (__int64)v19);
    }
    v18 = (__int64)v22 + 66;
    v17[0] = 2 * *((unsigned __int8 *)v22 + 64);
    v17[1] = v17[0];
    NtfsCreateLcb(a1, v16, (_DWORD)a2, (unsigned int)v17, *((_BYTE *)v22 + 65), 0LL);
    NtfsCleanupAttributeContext(v14, v19);
    if ( !v21 )
      NtfsReleaseFcb(a1, Fcb);
    return v16;
  }
  else
  {
    if ( (a2[1] & 0x100) != 0 )
    {
      v6 = *(_QWORD *)(v20 + 168);
      if ( ((*(_DWORD *)(v6 + 4) & 0x100) == 0 || (a2[1] & 0x8000) != 0) && !NtfsAcquireExclusiveFcb(a1, v6, 0LL, 3) )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        ++a2[7];
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        NtfsReleaseFcbWithPaging(a1, (__int64)a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 168), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, (__int64)a2, 0LL, 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        --a2[7];
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      }
    }
    return v20;
  }
}
