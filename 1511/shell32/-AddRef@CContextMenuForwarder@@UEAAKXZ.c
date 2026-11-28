/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x180175610
 * Callers:
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x180175620 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x180175630 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x180175640 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x180175650 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x180175660 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x180178790 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x1801787A0 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x1801787B0 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x1801787C0 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ @ 0x18017B670 (-AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x18017B680 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x18017B690 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x18017B6A0 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x180180220 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180180230 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
