/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z @ 0x1802F7544
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802F0694 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, unsigned int hash)
{
  const wchar_t *v3; // rax
  int v4; // eax
  const unsigned int *i; // rcx

  v3 = (const wchar_t *)CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( *(_DWORD *)v3 == hash )
      return 1;
    v3 += 2;
  }
  while ( v3 != L"Do not prehash links.  This should only be done by the user." );
  v4 = 0;
  for ( i = CLauncherTipContextMenu::c_rgSkippedDuplicateItems; *i != hash; ++i )
  {
    if ( (unsigned int)++v4 >= 4 )
      return 0;
  }
  if ( this->_rgIsDeduplicatedItemAdded[v4] )
    return 1;
  this->_rgIsDeduplicatedItemAdded[v4] = 1;
  return 0;
}
