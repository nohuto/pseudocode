/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18004DDA0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHDesktopMessageLoop @ 0x180083A20 (SHDesktopMessageLoop.c)
 *     SHCloseDesktopHandle @ 0x18008DD90 (SHCloseDesktopHandle.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x18011D410 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x18011D420 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x18011D430 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x18011D440 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x18011D450 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x18011D460 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x18011D470 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x18011D480 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x18011D490 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x18011D4A0 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804225D0 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800508B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 33);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
