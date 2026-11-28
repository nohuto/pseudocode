/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x18025B220
 * Callers:
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1801B6780 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGA@EAAKXZ @ 0x1801B6790 (-Release@CCommonPlaceFolder@@WGA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x1801B67A0 (-Release@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1801B67B0 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDI@EAAKXZ @ 0x1801B7B10 (-Release@CCommonPlaceFolder@@WDI@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WFI@EAAKXZ @ 0x1801B7B20 (-Release@CCommonPlaceFolder@@WFI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x1801B7B30 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801B7B40 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x1801B7B50 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x1801B7B60 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x1801B7B70 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1801B7B80 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x1801B7B90 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1801BA410 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x1801BA420 (-Release@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x1801BA430 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1801C0540 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x1801C0550 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
