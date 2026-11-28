/*
 * XREFs of ?Release@CExplorerBrowser@@UEAAKXZ @ 0x18012EBB0
 * Callers:
 *     CExplorerBrowser_CreateInstance @ 0x180153AA0 (CExplorerBrowser_CreateInstance.c)
 *     ?Release@CExplorerBrowser@@W7EAAKXZ @ 0x18017D490 (-Release@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBA@EAAKXZ @ 0x18017D4A0 (-Release@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBI@EAAKXZ @ 0x18017D4B0 (-Release@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCA@EAAKXZ @ 0x18017D4C0 (-Release@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCI@EAAKXZ @ 0x18017D4D0 (-Release@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WDA@EAAKXZ @ 0x18017D4E0 (-Release@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WGA@EAAKXZ @ 0x18017D4F0 (-Release@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHA@EAAKXZ @ 0x18017D500 (-Release@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHI@EAAKXZ @ 0x18017D510 (-Release@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WIA@EAAKXZ @ 0x18017D520 (-Release@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WII@EAAKXZ @ 0x18017D530 (-Release@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJA@EAAKXZ @ 0x18017D540 (-Release@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJI@EAAKXZ @ 0x18017D550 (-Release@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKA@EAAKXZ @ 0x18017D560 (-Release@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKI@EAAKXZ @ 0x18017D570 (-Release@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLA@EAAKXZ @ 0x18017D580 (-Release@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLI@EAAKXZ @ 0x18017D590 (-Release@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMA@EAAKXZ @ 0x18017D5A0 (-Release@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMI@EAAKXZ @ 0x18017D5B0 (-Release@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNA@EAAKXZ @ 0x18017D5C0 (-Release@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNI@EAAKXZ @ 0x18017D5D0 (-Release@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOA@EAAKXZ @ 0x18017D5E0 (-Release@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOI@EAAKXZ @ 0x18017D5F0 (-Release@CExplorerBrowser@@WOI@EAAKXZ.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803C1400 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C1590 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x18012EC70 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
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
