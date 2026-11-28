/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800DDEB0
 * Callers:
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ @ 0x18017D100 (-AddRef@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ @ 0x18017D110 (-AddRef@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ @ 0x18017D120 (-AddRef@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ @ 0x18017D130 (-AddRef@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ @ 0x18017D140 (-AddRef@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ @ 0x18017D150 (-AddRef@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ @ 0x18017D160 (-AddRef@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ @ 0x18017D170 (-AddRef@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ @ 0x18017D180 (-AddRef@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ @ 0x18017D190 (-AddRef@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ @ 0x18017D1A0 (-AddRef@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ @ 0x18017D1B0 (-AddRef@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ @ 0x18017D1C0 (-AddRef@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ @ 0x18017D1D0 (-AddRef@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ @ 0x18017D1E0 (-AddRef@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ @ 0x18017D1F0 (-AddRef@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ @ 0x18017D200 (-AddRef@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ @ 0x18017D210 (-AddRef@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ @ 0x18017D220 (-AddRef@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ @ 0x18017D230 (-AddRef@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ @ 0x18017D240 (-AddRef@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ @ 0x18017D250 (-AddRef@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ @ 0x18017D260 (-AddRef@CExplorerBrowser@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
