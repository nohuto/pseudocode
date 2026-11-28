/*
 * XREFs of ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801B6420
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801AA5BC (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800EF0FC (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 */

__int64 __fastcall CCDBurn::_SetCachedDriveInfo(const unsigned __int16 *a1, int a2, int a3, const unsigned __int16 *a4)
{
  int CachedDriveInfoKey; // edi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  BYTE lpData[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(a1, &hKey, 1);
  if ( CachedDriveInfoKey >= 0 )
  {
    RegSetValueExW(hKey, L"Drive Type", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
        (unsigned int)L"Drive Type",
        Data[0]);
    }
    RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, lpData, 4u);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
        (unsigned int)L"IsImapiDataBurnSupported",
        lpData[0]);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)CachedDriveInfoKey;
}
