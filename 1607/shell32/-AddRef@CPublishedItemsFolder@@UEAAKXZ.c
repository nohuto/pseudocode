/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x18000BE90
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1801B66A0 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x1801B66B0 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WDI@EAAKXZ @ 0x1801B7900 (-AddRef@CNetFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x1801B7910 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1801B7920 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WHI@EAAKXZ @ 0x1801B7930 (-AddRef@CNetFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801B7940 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x1801B7950 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x1801B7960 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x1801B7970 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1801B7980 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x1801B7990 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x1801B9420 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WFI@EAAKXZ @ 0x1801B98C0 (-AddRef@CNetFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WGI@EAAKXZ @ 0x1801B98D0 (-AddRef@CNetFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x1801BA2C0 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WEI@EAAKXZ @ 0x1801BA2D0 (-AddRef@CNetFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1801C0500 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
