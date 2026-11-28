/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x1C00912CC
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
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
  __int64 v16; // [rsp+80h] [rbp-C0h]
  _WORD v17[4]; // [rsp+90h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+98h] [rbp-A8h]
  _BYTE v19[96]; // [rsp+A8h] [rbp-98h] BYREF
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
    NtfsLookupPrimaryLink(a1, (_DWORD)a2, (__int64)v19);
    v9 = *v22;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v9, 2, 0LL);
    if ( (a2[1] & 0x100) == 0 || (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && (a2[1] & 0x8000) == 0 )
    {
      if ( NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      }
      else
      {
        ++*(_DWORD *)(Fcb + 28);
        ++a2[7];
        v8 = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        NtfsCleanupAttributeContext(v12, v19);
        v15 = 0;
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 5);
      }
    }
    else
    {
      if ( NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      }
      else
      {
        ++*(_DWORD *)(Fcb + 28);
        ++a2[7];
        v8 = 1;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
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
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      --*(_DWORD *)(Fcb + 28);
      --a2[7];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    }
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v16 = Scb;
    if ( !*(_WORD *)(Scb + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 168), Scb, 0, 0LL, 0LL, Scb + 632);
    if ( !v15 )
    {
      memset(v19, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, (_DWORD)a2, (__int64)v19);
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
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        ++a2[7];
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        NtfsReleaseFcbWithPaging(a1, (__int64)a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 168), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, (__int64)a2, 0LL, 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --a2[7];
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      }
    }
    return v20;
  }
}
