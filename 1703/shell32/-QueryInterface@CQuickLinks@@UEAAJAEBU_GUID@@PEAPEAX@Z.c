/*
 * XREFs of ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180495730
 * Callers:
 *     ?QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E850 (-QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E860 (-QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E870 (-QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E880 (-QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E890 (-QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8A0 (-QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8B0 (-QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8C0 (-QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8D0 (-QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8E0 (-QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E8F0 (-QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E900 (-QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E910 (-QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E920 (-QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E930 (-QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E940 (-QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CQuickLinks::QueryInterface(CQuickLinks *this, struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface(this, a2, a3);
}
