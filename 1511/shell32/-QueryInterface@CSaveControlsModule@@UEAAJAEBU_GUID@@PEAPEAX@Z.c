/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F140
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FF60 (-QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FF70 (-QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FF80 (-QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FF90 (-QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FFA0 (-QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130030 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805FEB20, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
