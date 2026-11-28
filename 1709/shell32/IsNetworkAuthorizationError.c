/*
 * XREFs of IsNetworkAuthorizationError @ 0x1801EBC3C
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180342DC8 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x18034425C (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNetworkAuthorizationError(int a1)
{
  return a1 == -2147024891
      || a1 == -2147024810
      || a1 == -2147024672
      || a1 == -2147023652
      || a1 == -2147023584
      || a1 == -2147023570
      || a1 == -2147023499
      || a1 == -2147023106;
}
