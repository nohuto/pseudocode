/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180195D00
 * Callers:
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116570 (-QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116580 (-QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116590 (-QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117460 (-QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117470 (-QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117480 (-QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117490 (-QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801174A0 (-QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801174B0 (-QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801174C0 (-QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801174D0 (-QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801174E0 (-QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNetFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119040 (-QueryInterface@CNetFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNetFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119050 (-QueryInterface@CNetFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119060 (-QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119300 (-QueryInterface@CResultsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119310 (-QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119320 (-QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchConnectorFolder::QueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
