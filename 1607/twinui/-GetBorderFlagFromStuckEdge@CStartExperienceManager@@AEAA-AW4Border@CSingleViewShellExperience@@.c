/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_NE@Z @ 0x1800FBA3C
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::GetBorderFlagFromStuckEdge(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // edx

  v4 = 0;
  if ( !a4 )
  {
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
            return a3 != 0 ? 3 : 6;
        }
        else
        {
          return 9;
        }
      }
      else
      {
        return a3 != 0 ? 9 : 12;
      }
    }
    else
    {
      return 12;
    }
  }
  return v4;
}
