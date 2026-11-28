/*
 * XREFs of ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x180564860
 * Callers:
 *     _lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator() @ 0x1805644F4 (_lambda_c12682c30802f8fc5ae193caf74f6bf9_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::MRTCacheManagerInternal::CommitTileSilentSynchronizedWithMRTCacheReset(
        struct ITileManager *a1,
        struct ITileInfo *a2,
        __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (__int64)&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    (__int64)&SRWLock);
  if ( TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash == a3
    && (v6 = (*(__int64 (__fastcall **)(struct ITileManager *, struct ITileInfo *))(*(_QWORD *)a1 + 72LL))(a1, a2),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CF,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v7;
}
