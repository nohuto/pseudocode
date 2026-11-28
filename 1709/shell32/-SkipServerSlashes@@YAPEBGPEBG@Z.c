/*
 * XREFs of ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1802047B0
 * Callers:
 *     PathFindShareName @ 0x180204A78 (PathFindShareName.c)
 *     SHCacheComputerDescription @ 0x180236578 (SHCacheComputerDescription.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034016C (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803428F4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803434D0 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x1803436E0 (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

PCWSTR __fastcall SkipServerSlashes(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  PCWSTR ppszServer; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  if ( PathIsUNCEx(a1, &ppszServer) )
    return ppszServer;
  return v1;
}
