/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x180195D20
 * Callers:
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x1801165A0 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1801165B0 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x1801165C0 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x180117520 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x180117530 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x180117540 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180117550 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180117560 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180117570 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180117580 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180117590 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x180119070 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180119080 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180119090 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801190A0 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1801193A0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1801193B0 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x1801193C0 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
