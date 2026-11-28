/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x1800C67A0
 * Callers:
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x18017A750 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x18017A760 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x18017C1D0 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x18017C1E0 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x18017CF50 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x18017CF60 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x18017CF70 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x18017CF80 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x18017CF90 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x18017CFA0 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x18017CFB0 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x18017CFC0 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x18017CFD0 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x18017CFE0 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x18017CFF0 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x18017D000 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x18017D010 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1801830E0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
