/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x1800B4910
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x180115ED0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x180116D10 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x180116D20 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180116D30 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x180116D40 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180116D50 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180116D60 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180116D70 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180116D80 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180116D90 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180116DA0 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x180118840 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180118850 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x180118860 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x180118B80 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x180118B90 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x180118BA0 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x18011D740 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
