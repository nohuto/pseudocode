/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1801BA6C0
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x1801B2740 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x1801B2750 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x1801B2760 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x1801B2770 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x1801B8560 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x1801B8570 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801B8580 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x1801BA2B0 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x1801BA6D0 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x1801BA6E0 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x1801BA6F0 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x1801BA700 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x1801BA710 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ @ 0x1801BD5B0 (-AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x1801BD5C0 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
