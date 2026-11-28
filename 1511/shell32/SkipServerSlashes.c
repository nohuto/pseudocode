/*
 * XREFs of SkipServerSlashes @ 0x1800DE0B8
 * Callers:
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C1F8 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     PathFindShareName @ 0x180255EEC (PathFindShareName.c)
 *     SHCacheComputerDescription @ 0x180283350 (SHCacheComputerDescription.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180331650 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x180331888 (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 * Callees:
 *     <none>
 */

PCWSTR __fastcall SkipServerSlashes(const WCHAR *a1)
{
  const WCHAR *v1; // rbx
  PCWSTR ppszServer; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  if ( PathIsUNCEx(a1, &ppszServer) )
    return ppszServer;
  return v1;
}
