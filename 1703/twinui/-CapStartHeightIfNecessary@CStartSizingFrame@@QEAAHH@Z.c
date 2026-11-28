/*
 * XREFs of ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x1800B5FE8
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x18027945C (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStartSizingFrame::CapStartHeightIfNecessary(CStartSizingFrame *this, int startingHeight)
{
  int m_maximumHeightScreenPixels; // ebx
  int result; // eax

  m_maximumHeightScreenPixels = this->m_maximumHeightScreenPixels;
  if ( startingHeight < m_maximumHeightScreenPixels )
    m_maximumHeightScreenPixels = startingHeight;
  if ( m_maximumHeightScreenPixels <= MulDiv(390, this->m_dpi, 96) )
    return MulDiv(390, this->m_dpi, 96);
  result = this->m_maximumHeightScreenPixels;
  if ( startingHeight < result )
    return startingHeight;
  return result;
}
