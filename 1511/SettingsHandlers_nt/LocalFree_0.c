/*
 * XREFs of LocalFree_0 @ 0x18000E944
 * Callers:
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EFC60 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18020851C (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180208CE0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18020B4B8 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18020B6D0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18020B840 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020D030 (-Reset@ShStrW@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
