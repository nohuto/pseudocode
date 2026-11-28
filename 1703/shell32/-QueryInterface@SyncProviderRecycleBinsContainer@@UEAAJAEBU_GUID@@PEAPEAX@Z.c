/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016C40
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2B0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2C0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2D0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2E0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0810 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1804EB0D8, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
