/*
 * XREFs of ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180177C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFDFolderNotifySourceWrapper::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 8));
}
