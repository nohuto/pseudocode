/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x180183C40
 * Callers:
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1801789C0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1801789D0 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x180178E90 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x18017AEB0 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x18017CBA0 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x18017CBB0 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x18017D830 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x18017D840 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x18017D850 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x18017D860 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x18017D870 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x180183DB0 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
