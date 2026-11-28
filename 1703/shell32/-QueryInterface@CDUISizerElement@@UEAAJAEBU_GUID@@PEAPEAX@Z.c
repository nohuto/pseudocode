/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AA20
 * Callers:
 *     ?QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F8E0 (-QueryInterface@CDUISizerElement@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F8F0 (-QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F900 (-QueryInterface@CDUISizerElement@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E3570, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
