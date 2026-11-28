/*
 * XREFs of ?QueryInterface@CCDBurn@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA6F0
 * Callers:
 *     ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801756F0 (-QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175700 (-QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175710 (-QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175720 (-QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175730 (-QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175740 (-QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175750 (-QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175760 (-QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175770 (-QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175780 (-QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175790 (-QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801757A0 (-QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801757B0 (-QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801757C0 (-QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180603790, a2, a3);
}
