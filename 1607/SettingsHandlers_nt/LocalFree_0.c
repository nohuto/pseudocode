/*
 * XREFs of LocalFree_0 @ 0x180019C86
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18027CC18 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18027CDC8 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18027D974 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18027EAC0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
