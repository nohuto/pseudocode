/*
 * XREFs of ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD90
 * Callers:
 *     ?QueryInterface@CXElementModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7E0 (-QueryInterface@CXElementModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7F0 (-QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B800 (-QueryInterface@CXElementModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC130 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CMCJob::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
