/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002210
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB90 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBA0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBB0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBC0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC130 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &pqit, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
