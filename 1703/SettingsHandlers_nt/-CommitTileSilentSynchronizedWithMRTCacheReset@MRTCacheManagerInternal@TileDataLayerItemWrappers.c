/*
 * XREFs of ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x180286C38
 * Callers:
 *     _lambda_b779afd378c092c5f4a266c8bd9e00ae_::operator() @ 0x1802866B4 (_lambda_b779afd378c092c5f4a266c8bd9e00ae_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287EFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::MRTCacheManagerInternal::CommitTileSilentSynchronizedWithMRTCacheReset(
        struct ITileManager *a1,
        struct ITileInfo *a2,
        __int64 a3)
{
  const char *v6; // r9
  char v7; // al
  int v8; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pulDeviceFamily; // [rsp+58h] [rbp+20h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService();
  if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
  {
    v7 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
  }
  else
  {
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
    v7 = pulDeviceFamily == 4;
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
  }
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1566LL,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v6);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    v11);
  if ( TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash == a3
    && (v8 = (*(__int64 (__fastcall **)(struct ITileManager *, struct ITileInfo *))(*(_QWORD *)a1 + 72LL))(a1, a2),
        v9 = v8,
        v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x629,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v9 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v11);
  return v9;
}
