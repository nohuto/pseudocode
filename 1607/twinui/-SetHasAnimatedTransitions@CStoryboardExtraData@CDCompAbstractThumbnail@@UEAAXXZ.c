/*
 * XREFs of ?SetHasAnimatedTransitions@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAAXXZ @ 0x1800AEA20
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A9484 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::CStoryboardExtraData::SetHasAnimatedTransitions(
        CDCompAbstractThumbnail::CStoryboardExtraData *this)
{
  *((_BYTE *)this + 36) = 1;
}
