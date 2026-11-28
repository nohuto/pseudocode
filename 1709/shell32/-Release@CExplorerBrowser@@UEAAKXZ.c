/*
 * XREFs of ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800DAB80
 * Callers:
 *     CExplorerBrowser_CreateInstance @ 0x1800FED40 (CExplorerBrowser_CreateInstance.c)
 *     ?Release@CExplorerBrowser@@W7EAAKXZ @ 0x1801152D0 (-Release@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBA@EAAKXZ @ 0x1801152E0 (-Release@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBI@EAAKXZ @ 0x1801152F0 (-Release@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCA@EAAKXZ @ 0x180115300 (-Release@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCI@EAAKXZ @ 0x180115310 (-Release@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WDA@EAAKXZ @ 0x180115320 (-Release@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WGA@EAAKXZ @ 0x180115330 (-Release@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHA@EAAKXZ @ 0x180115340 (-Release@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHI@EAAKXZ @ 0x180115350 (-Release@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WIA@EAAKXZ @ 0x180115360 (-Release@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WII@EAAKXZ @ 0x180115370 (-Release@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJA@EAAKXZ @ 0x180115380 (-Release@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJI@EAAKXZ @ 0x180115390 (-Release@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKA@EAAKXZ @ 0x1801153A0 (-Release@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKI@EAAKXZ @ 0x1801153B0 (-Release@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLA@EAAKXZ @ 0x1801153C0 (-Release@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLI@EAAKXZ @ 0x1801153D0 (-Release@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMA@EAAKXZ @ 0x1801153E0 (-Release@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMI@EAAKXZ @ 0x1801153F0 (-Release@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNA@EAAKXZ @ 0x180115400 (-Release@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNI@EAAKXZ @ 0x180115410 (-Release@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOA@EAAKXZ @ 0x180115420 (-Release@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOI@EAAKXZ @ 0x180115430 (-Release@CExplorerBrowser@@WOI@EAAKXZ.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023C3C0 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023C530 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800DAE90 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::Release(CExplorerBrowser *this)
{
  unsigned __int32 v1; // ebx
  CExplorerBrowser *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 62);
  if ( !v1 )
  {
    v3 = (CExplorerBrowser *)((char *)this - 16);
    if ( v3 )
      CExplorerBrowser::`vector deleting destructor'(v3, 1u);
  }
  return v1;
}
