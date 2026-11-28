/*
 * XREFs of ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1803D0544
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1803D0904 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D0B84 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementHeight(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *v4; // rax
  int v5; // r9d

  v2 = (unsigned int)a2;
  v4 = (struct DirectUI::Element *)DirectUI::Element::HeightProp();
  return CopyTileAnimationUtils::SetElementIntValue(this, v4, (const struct DirectUI::PropertyInfo *const)v2, v5);
}
