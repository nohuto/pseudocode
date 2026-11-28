/*
 * XREFs of _IsKnownDXPDevice @ 0x180259D38
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18025B784 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1802DC68C (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802DD158 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

__int64 __fastcall IsKnownDXPDevice(LPCWSTR lpString2, _DWORD *a2, _DWORD *a3)
{
  int v6; // eax
  struct IAutoplayDeviceHandler *v7; // rbx
  signed int DeviceProperties; // edi
  LSTATUS v9; // eax
  int v10; // eax
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  struct IAutoplayDeviceHandler *v14; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-18h] BYREF
  int v16; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 0;
  v14 = 0LL;
  v6 = CAutoplayDeviceHandler::Create(&v14, lpString2);
  v7 = v14;
  DeviceProperties = v6;
  if ( v6 >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v14 + 40LL))(v14);
    if ( DeviceProperties >= 0 )
    {
      v14 = 0LL;
      DeviceProperties = GetDeviceProperties(lpString2, (LPVOID *)&v14);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, const wchar_t *, LPVOID *))(*(_QWORD *)v14 + 48LL))(
                             v14,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v9 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v9;
          if ( v9 > 0 )
            DeviceProperties = (unsigned __int16)v9 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            if ( SHRegGetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", &v15) < 0 )
            {
              v16 = 2;
              v10 = _RegSetKeyValue(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 4u, (BYTE *)&v16, 4u);
              DeviceProperties = v10;
              if ( v10 > 0 )
                DeviceProperties = (unsigned __int16)v10 | 0x80070000;
            }
            else
            {
              *a3 = v15 == 1;
              *a2 = v15 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)DeviceProperties;
}
