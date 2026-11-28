/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180259EFC
 * Callers:
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18025BD20 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(
        CBaseTrayFlyoutExperienceManager *this,
        EDGEUI_TRAYSTUCKPLACE stuck)
{
  unsigned int v2; // r8d
  int v3; // edx
  int v4; // edx

  v2 = 0;
  if ( stuck )
  {
    v3 = stuck - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          v2 = 7;
      }
      else
      {
        v2 = 11;
      }
    }
    else
    {
      v2 = 13;
    }
  }
  else
  {
    v2 = 14;
  }
  if ( (v2 & 8) != 0 && this->_flyoutPosition.bottom == this->_clipRect.bottom )
    v2 &= ~8u;
  if ( (v2 & 2) != 0 && this->_flyoutPosition.top == this->_clipRect.top )
    v2 &= ~2u;
  if ( (v2 & 4) != 0 && this->_flyoutPosition.right == this->_clipRect.right )
    v2 &= ~4u;
  if ( (v2 & 1) != 0 && this->_flyoutPosition.left == this->_clipRect.left )
    v2 &= ~1u;
  return v2;
}
