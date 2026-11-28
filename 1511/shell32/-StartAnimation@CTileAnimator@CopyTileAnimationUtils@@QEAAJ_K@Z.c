/*
 * XREFs of ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x180454C84
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180454BC4 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00PEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180455468 (-_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00P.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::StartAnimation(CopyTileAnimationUtils::CTileAnimator *this)
{
  __int64 v1; // rbx
  struct DirectUI::Element **v2; // r10
  unsigned int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r11

  v1 = *(_QWORD *)(*(_QWORD *)this + 104LL);
  if ( (int)CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
              this,
              *(struct DirectUI::Element **)(*(_QWORD *)this + 8LL),
              *(struct DirectUI::Element **)(*(_QWORD *)this + 24LL),
              *(struct DirectUI::Element **)(*(_QWORD *)this + 32LL),
              *(struct Interpolators::CTileAnimationInterpolator **)(v1 + 8)) < 0
    || (int)CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
              0LL,
              v2[2],
              v2[5],
              v2[6],
              *(struct Interpolators::CTileAnimationInterpolator **)(v1 + 16)) < 0
    || *(_DWORD *)(v4 + 60) == v3 && *(_DWORD *)(v4 + 68) == v3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *(_QWORD *)(v4 + 72) = v5;
  }
  return v3;
}
