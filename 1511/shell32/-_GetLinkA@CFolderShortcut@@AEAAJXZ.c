/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803794E8
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z @ 0x1803768A0 (-GetArguments@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x180376DD0 (-GetDescription@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x180377390 (-GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x1803777F0 (-GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x180377C90 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x180378830 (-SetArguments@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x1803788F0 (-SetDescription@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x180378A90 (-SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x180378C40 (-SetPath@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x180378D60 (-SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x180378EA0 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379514 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  int result; // eax

  result = 0;
  if ( !this[23] )
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  return result;
}
