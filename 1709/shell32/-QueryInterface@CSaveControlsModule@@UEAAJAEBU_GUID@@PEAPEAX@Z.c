/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB3B0
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA40 (-QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA50 (-QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA60 (-QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA70 (-QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA80 (-QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC130 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1804E3B30, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
