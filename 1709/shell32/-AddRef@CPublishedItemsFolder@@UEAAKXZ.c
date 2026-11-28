/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x18000A4D0
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180116530 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x180116540 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WGI@EAAKXZ @ 0x180116550 (-AddRef@CNetFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180116560 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WDI@EAAKXZ @ 0x1801173A0 (-AddRef@CNetFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WFI@EAAKXZ @ 0x1801173B0 (-AddRef@CNetFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WHI@EAAKXZ @ 0x1801173C0 (-AddRef@CNetFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801173D0 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x1801173E0 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x1801173F0 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180117400 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180117410 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180117420 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x180118C50 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CNetFolder@@WEI@EAAKXZ @ 0x180118ED0 (-AddRef@CNetFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x180118EE0 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x180119280 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x18011DEE0 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
