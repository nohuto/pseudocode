/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800C3AB0
 * Callers:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18003B050 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ @ 0x1801147D0 (-AddRef@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ @ 0x1801147E0 (-AddRef@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ @ 0x1801147F0 (-AddRef@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ @ 0x180114800 (-AddRef@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ @ 0x180114810 (-AddRef@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ @ 0x180114820 (-AddRef@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ @ 0x180114830 (-AddRef@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ @ 0x180114840 (-AddRef@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ @ 0x180114850 (-AddRef@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ @ 0x180114860 (-AddRef@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ @ 0x180114870 (-AddRef@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ @ 0x180114880 (-AddRef@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ @ 0x180114890 (-AddRef@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ @ 0x1801148A0 (-AddRef@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ @ 0x1801148B0 (-AddRef@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ @ 0x1801148C0 (-AddRef@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ @ 0x1801148D0 (-AddRef@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ @ 0x1801148E0 (-AddRef@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ @ 0x1801148F0 (-AddRef@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ @ 0x180114900 (-AddRef@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ @ 0x180114910 (-AddRef@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ @ 0x180114920 (-AddRef@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ @ 0x180114930 (-AddRef@CExplorerBrowser@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
