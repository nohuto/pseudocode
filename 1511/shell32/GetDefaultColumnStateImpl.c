/*
 * XREFs of GetDefaultColumnStateImpl @ 0x1800DDF60
 * Callers:
 *     ?GetDefaultColumnState@CLayoutFolder@@UEAAJIPEAK@Z @ 0x180042E50 (-GetDefaultColumnState@CLayoutFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CControlPanelCategoryFolder@@UEAAJIPEAK@Z @ 0x180147B10 (-GetDefaultColumnState@CControlPanelCategoryFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@COtherUsersFolder@@UEAAJIPEAK@Z @ 0x1802D5F10 (-GetDefaultColumnState@COtherUsersFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CAppSuggestedLocationsFolder@@UEAAJIPEAK@Z @ 0x1802E1C10 (-GetDefaultColumnState@CAppSuggestedLocationsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z @ 0x18032F220 (-GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CCommandFolder@@UEAAJIPEAK@Z @ 0x180370B60 (-GetDefaultColumnState@CCommandFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CCommonPlaceFolder@@UEAAJIPEAK@Z @ 0x180395A40 (-GetDefaultColumnState@CCommonPlaceFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1803A2FA0 (-GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z @ 0x1803B4850 (-GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserFolder@@UEAAJIPEAK@Z @ 0x1804A3E90 (-GetDefaultColumnState@CHomeGroupUserFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CStartMenuFolder@@UEAAJIPEAK@Z @ 0x1805A4AF0 (-GetDefaultColumnState@CStartMenuFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDefaultColumnStateImpl(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  if ( a3 >= a2 )
  {
    *a4 = 0;
    return 2147942487LL;
  }
  else
  {
    *a4 = *(_DWORD *)(32LL * a3 + a1 + 20);
    return 0LL;
  }
}
