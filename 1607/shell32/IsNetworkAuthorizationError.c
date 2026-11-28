/*
 * XREFs of IsNetworkAuthorizationError @ 0x1801927AC
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x180192614 (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803D5058 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNetworkAuthorizationError(int a1)
{
  return a1 == -2147024891
      || a1 == -2147024810
      || a1 == -2147024672
      || a1 == -2147023652
      || a1 == -2147023570
      || a1 == -2147023499
      || a1 == -2147023106;
}
