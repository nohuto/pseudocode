/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18002AC60
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180019698 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegra.c)
 * Callees:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18002A240 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

__int64 __fastcall CSyncIntegrationManager::RuntimeClassInitialize(CSyncIntegrationManager *this)
{
  int ProvidersFromRegistry; // edi
  __int64 v4; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SyncIntegration_Manager_Initialize_Start);
  ProvidersFromRegistry = -2147467259;
  if ( *((_QWORD *)this + 21) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(this);
    if ( ProvidersFromRegistry >= 0 )
    {
      if ( (int)SHRegGetDWORDW(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheTimeout",
                  &v6) >= 0 )
        *((_QWORD *)this + 15) = v6;
      if ( (int)SHRegGetDWORDW(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheMaxEntries",
                  &v5) >= 0 )
      {
        v4 = 128LL;
        if ( v5 < 0x80 )
          v4 = v5;
        *((_QWORD *)this + 16) = v4;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SyncIntegration_Manager_Initialize_Stop);
  return (unsigned int)ProvidersFromRegistry;
}
