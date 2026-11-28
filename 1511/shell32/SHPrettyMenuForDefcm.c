/*
 * XREFs of SHPrettyMenuForDefcm @ 0x1800C7830
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802BA10C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180549100 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     SHCleanupSeparators @ 0x1800C7870 (SHCleanupSeparators.c)
 */

__int64 __fastcall SHPrettyMenuForDefcm(HMENU hmenu, char a2, unsigned int a3, int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hmenu, a4 - 4, 0) )
      ;
  }
  SHCleanupSeparators(hmenu);
  return 0LL;
}
