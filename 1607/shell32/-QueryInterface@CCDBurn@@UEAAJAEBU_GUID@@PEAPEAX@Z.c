/*
 * XREFs of ?QueryInterface@CCDBurn@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D980
 * Callers:
 *     ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2810 (-QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2820 (-QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2830 (-QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2840 (-QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2850 (-QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2860 (-QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2870 (-QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2880 (-QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2890 (-QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B28A0 (-QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B28B0 (-QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B28C0 (-QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B28D0 (-QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B28E0 (-QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180597930, a2, a3);
}
