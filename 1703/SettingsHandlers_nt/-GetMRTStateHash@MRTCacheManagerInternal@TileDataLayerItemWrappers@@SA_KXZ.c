/*
 * XREFs of ?GetMRTStateHash@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SA_KXZ @ 0x180287398
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802880A8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287EFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 */

unsigned __int64 TileDataLayerItemWrappers::MRTCacheManagerInternal::GetMRTStateHash(void)
{
  const char *v0; // r9
  char v1; // al
  volatile unsigned __int64 v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService();
  if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
  {
    v1 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
  }
  else
  {
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
    v1 = pulDeviceFamily == 4;
    `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = pulDeviceFamily == 4;
  }
  if ( !v1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1585LL,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v0);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock,
    &v6);
  v2 = TileDataLayerItemWrappers::MRTCacheManagerInternal::s_currentMRTStateHash;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return v2;
}
