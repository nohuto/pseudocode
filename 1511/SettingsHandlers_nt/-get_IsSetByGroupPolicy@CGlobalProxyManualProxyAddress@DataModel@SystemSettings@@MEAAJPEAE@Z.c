/*
 * XREFs of ?get_IsSetByGroupPolicy@CGlobalProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B8C30
 * Callers:
 *     <none>
 * Callees:
 *     SHRegValueExistsW @ 0x1802168AC (SHRegValueExistsW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGlobalProxyManualProxyAddress::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CGlobalProxyManualProxyAddress *this,
        unsigned __int8 *a2)
{
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Internet Explorer\\Control Panel",
          0,
          0x20019u,
          &hKey) )
  {
    if ( (unsigned int)SHRegValueExistsW(hKey, L"Proxy") )
      *a2 = 1;
    RegCloseKey(hKey);
  }
  return 0LL;
}
