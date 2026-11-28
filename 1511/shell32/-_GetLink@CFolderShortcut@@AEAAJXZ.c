/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803794A4
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180376910 (-GetArguments@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180376E40 (-GetDescription@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x180377200 (-GetHotkey@CFolderShortcut@@UEAAJPEAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180377260 (-GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x180377410 (-GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x180377870 (-GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x180377A40 (-GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180377D00 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x1803784B0 (-Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z @ 0x180378890 (-SetArguments@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z @ 0x180378950 (-SetDescription@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x1803789B0 (-SetHotkey@CFolderShortcut@@UEAAJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180378A10 (-SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180378B00 (-SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x180378CD0 (-SetPath@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180378DD0 (-SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x180378E40 (-SetShowCmd@CFolderShortcut@@UEAAJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x180378F00 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379514 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1803798B0 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
