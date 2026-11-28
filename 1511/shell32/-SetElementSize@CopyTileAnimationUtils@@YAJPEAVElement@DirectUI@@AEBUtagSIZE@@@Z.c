/*
 * XREFs of ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x180454A2C
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180455008 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z @ 0x1804549B4 (-SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementSize(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct tagSIZE *a3)
{
  struct DirectUI::Element *v5; // rax
  __int64 result; // rax
  struct DirectUI::Element *v7; // rax

  v5 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  result = CopyTileAnimationUtils::SetElementIntValue(
             this,
             v5,
             (const struct DirectUI::PropertyInfo *const)*((unsigned int *)a2 + 1));
  if ( (int)result >= 0 )
  {
    v7 = DirectUI::Element::WidthProp();
    return CopyTileAnimationUtils::SetElementIntValue(
             this,
             v7,
             (const struct DirectUI::PropertyInfo *const)*(unsigned int *)a2);
  }
  return result;
}
