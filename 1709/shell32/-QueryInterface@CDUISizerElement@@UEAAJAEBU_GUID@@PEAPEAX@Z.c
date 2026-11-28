/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A200
 * Callers:
 *     ?QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011FFF0 (-QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120000 (-QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120010 (-QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E3740, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
