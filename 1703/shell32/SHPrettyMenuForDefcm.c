/*
 * XREFs of SHPrettyMenuForDefcm @ 0x1800B38F8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D3040 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18049BBC0 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x1800B3934 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 */

__int64 __fastcall SHPrettyMenuForDefcm(HMENU hmenu, char a2, unsigned int a3, unsigned int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hmenu, a4 - 4, 0) )
      ;
  }
  SHCleanupSeparators(hmenu, a4);
  return 0LL;
}
