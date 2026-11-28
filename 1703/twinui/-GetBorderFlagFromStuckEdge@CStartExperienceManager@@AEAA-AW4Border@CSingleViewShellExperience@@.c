/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_NE@Z @ 0x180041204
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::GetBorderFlagFromStuckEdge(
        CStartExperienceManager *this,
        EDGEUI_TRAYSTUCKPLACE stuck,
        bool isRTL,
        unsigned __int8 isFullScreen)
{
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // edx

  v4 = 0;
  if ( !isFullScreen )
  {
    if ( stuck )
    {
      v5 = stuck - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
            return isRTL ? 3 : 6;
        }
        else
        {
          return 9;
        }
      }
      else
      {
        return isRTL ? 9 : 12;
      }
    }
    else
    {
      return 12;
    }
  }
  return v4;
}
