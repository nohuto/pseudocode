/*
 * XREFs of ?QueryInterface@CCDBurn@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025070
 * Callers:
 *     ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112880 (-QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112890 (-QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128A0 (-QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128B0 (-QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128C0 (-QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128D0 (-QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128E0 (-QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801128F0 (-QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112900 (-QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112910 (-QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112920 (-QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112930 (-QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112940 (-QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112950 (-QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804DEE80, a2, a3);
}
