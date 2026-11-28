/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x1801600F0
 * Callers:
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x180163004 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x180345930 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180344440 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

void __fastcall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(void **a1)
{
  char *v1; // rbx

  v1 = (char *)*a1;
  if ( *a1 )
  {
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 8);
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 16);
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 24);
    CZeroInitNew::operator delete(v1);
    *a1 = 0LL;
  }
}
