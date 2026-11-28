/*
 * XREFs of ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18030E540
 * Callers:
 *     _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x18030CBE8 (_lambda_ee2cfad29c66238ec258742ccfc1eb30_--operator().c)
 *     ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030E070 (-GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1803151A8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18032B138 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int LocationAwareness; // edi
  CSettingsManager *v7; // rcx
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  bool v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v12 = 4;
  LocationAwareness = 0;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchPrivacy, v9, &v12) >= 0 && v9[0] )
  {
    *a2 = v9[0] == 1;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    LocationAwareness = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
    if ( LocationAwareness >= 0 )
    {
      v7 = (CSettingsManager *)*((_QWORD *)this + 62);
      v11 = 0;
      LocationAwareness = CSettingsManager::GetLocationAwareness(v7, &v10, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v11);
      if ( LocationAwareness >= 0 )
      {
        *a2 = v10;
        if ( a3 )
          *(_DWORD *)a3 = v11;
      }
    }
  }
  return (unsigned int)LocationAwareness;
}
