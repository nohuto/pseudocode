/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F0C0
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F8D0 (-QueryInterface@CReadingPaneModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F8E0 (-QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FAD0 (-QueryInterface@CReadingPaneModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FAE0 (-QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130030 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CReadingPaneModule::QueryInterface(CReadingPaneModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805FAF40, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
