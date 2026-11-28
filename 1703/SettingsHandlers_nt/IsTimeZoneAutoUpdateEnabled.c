/*
 * XREFs of IsTimeZoneAutoUpdateEnabled @ 0x18028ADB4
 * Callers:
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF4E0 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF5A0 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800F2CF0 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 */

__int64 __fastcall IsTimeZoneAutoUpdateEnabled(_DWORD *a1)
{
  unsigned int v2; // ebx
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  signed int v5; // eax
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rdi
  signed int v8; // eax
  signed int LastError; // eax
  DWORD pcbBytesNeeded[4]; // [rsp+20h] [rbp-2028h] BYREF
  _QUERY_SERVICE_CONFIGW ServiceConfig; // [rsp+30h] [rbp-2018h] BYREF

  v2 = 0;
  v3 = OpenSCManagerW(0LL, 0LL, 0x80000000);
  v4 = v3;
  if ( v3 )
  {
    v6 = OpenServiceW(v3, L"tzautoupdate", 1u);
    v7 = v6;
    if ( v6 )
    {
      if ( QueryServiceConfigW(v6, &ServiceConfig, 0x2000u, pcbBytesNeeded) )
      {
        *a1 = ServiceConfig.dwStartType != 4;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          v2 = (unsigned __int16)LastError | 0x80070000;
        else
          v2 = LastError;
      }
      CloseServiceHandle(v7);
    }
    else
    {
      v8 = GetLastError();
      if ( v8 > 0 )
        v2 = (unsigned __int16)v8 | 0x80070000;
      else
        v2 = v8;
    }
    CloseServiceHandle(v4);
  }
  else
  {
    v5 = GetLastError();
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
    else
      return (unsigned int)v5;
  }
  return v2;
}
