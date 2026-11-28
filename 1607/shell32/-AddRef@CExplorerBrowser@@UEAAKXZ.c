/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x180093BE0
 * Callers:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800B5708 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ @ 0x1801B4DF0 (-AddRef@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ @ 0x1801B4E00 (-AddRef@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ @ 0x1801B4E10 (-AddRef@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ @ 0x1801B4E20 (-AddRef@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ @ 0x1801B4E30 (-AddRef@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ @ 0x1801B4E40 (-AddRef@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ @ 0x1801B4E50 (-AddRef@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ @ 0x1801B4E60 (-AddRef@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ @ 0x1801B4E70 (-AddRef@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ @ 0x1801B4E80 (-AddRef@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ @ 0x1801B4E90 (-AddRef@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ @ 0x1801B4EA0 (-AddRef@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ @ 0x1801B4EB0 (-AddRef@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ @ 0x1801B4EC0 (-AddRef@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ @ 0x1801B4ED0 (-AddRef@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ @ 0x1801B4EE0 (-AddRef@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ @ 0x1801B4EF0 (-AddRef@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ @ 0x1801B4F00 (-AddRef@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ @ 0x1801B4F10 (-AddRef@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ @ 0x1801B4F20 (-AddRef@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ @ 0x1801B4F30 (-AddRef@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ @ 0x1801B4F40 (-AddRef@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ @ 0x1801B4F50 (-AddRef@CExplorerBrowser@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
