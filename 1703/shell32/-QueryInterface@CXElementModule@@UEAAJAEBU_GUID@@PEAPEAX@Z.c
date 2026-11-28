/*
 * XREFs of ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039BF80
 * Callers:
 *     ?QueryInterface@CXElementModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF20 (-QueryInterface@CXElementModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF30 (-QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF40 (-QueryInterface@CXElementModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0810 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CMCJob::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
