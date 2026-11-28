/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1801BF6E0
 * Callers:
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x1801BECD0 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x1801BF6F0 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x1801BF700 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x1801BF710 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x1801BF720 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x1801BF730 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x1801BF740 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x1801BF750 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x1801BF760 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x1801BF770 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFI@EAAKXZ @ 0x1801BF780 (-AddRef@CDesktopBrowser@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
