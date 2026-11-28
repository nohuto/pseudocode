/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ @ 0x1801BD7B0
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ @ 0x1801BD7C0 (-AddRef@CListViewHost@@WBA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ @ 0x1801BD7D0 (-AddRef@CListViewHost@@WBI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ @ 0x1801BD7E0 (-AddRef@CListViewHost@@WCA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ @ 0x1801BD7F0 (-AddRef@CListViewHost@@WCI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ @ 0x1801BD800 (-AddRef@CListViewHost@@WDA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ @ 0x1801BD810 (-AddRef@CListViewHost@@WDI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ @ 0x1801BD820 (-AddRef@CListViewHost@@WEA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ @ 0x1801BD830 (-AddRef@CListViewHost@@WEI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ @ 0x1801BD840 (-AddRef@CListViewHost@@WFA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ @ 0x1801BD850 (-AddRef@CListViewHost@@WFI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ @ 0x1801BD860 (-AddRef@CListViewHost@@WGA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ @ 0x1801BD870 (-AddRef@CListViewHost@@WGI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ @ 0x1801BD880 (-AddRef@CListViewHost@@WHA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ @ 0x1801BD890 (-AddRef@CListViewHost@@WHI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ @ 0x1801BD8A0 (-AddRef@CListViewHost@@WIA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WII@EAAKXZ @ 0x1801BD8B0 (-AddRef@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
