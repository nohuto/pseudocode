/*
 * XREFs of ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180055708 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x18023A180 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C65C (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18023DC7C (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18023E634 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x18023E9AC (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x18023EAF8 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Create(
        HKEY *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a4,
        DWORD dwOptions,
        REGSAM samDesired,
        HKEY phkResult,
        unsigned int *a8)
{
  unsigned __int32 v9; // edx
  unsigned __int16 *lpdwDisposition; // [rsp+78h] [rbp+20h] BYREF

  lpdwDisposition = a4;
  phkResult = 0LL;
  v9 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, dwOptions, samDesired, 0LL, &phkResult, (LPDWORD)&lpdwDisposition);
  if ( a8 )
    *a8 = (unsigned int)lpdwDisposition;
  if ( !v9 )
  {
    v9 = ATL::CRegKey::Close(this);
    *this = phkResult;
  }
  return v9;
}
