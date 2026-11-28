/*
 * XREFs of ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803D0A8C
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802A3090 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x1803CFCE8 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x1803CFD44 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D0764 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x1803D0AB4 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIM.c)
 * Callees:
 *     ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x1803CFA2C (--$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAni.c)
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(void **this)
{
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(this);
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(this + 1);
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>((__int64 (__fastcall *****)(_QWORD, __int64))this + 2);
}
