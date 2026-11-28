/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BCCB0
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFC50 (-QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFC60 (-QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFC70 (-QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFC80 (-QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B1FF0, a2, a3);
}
