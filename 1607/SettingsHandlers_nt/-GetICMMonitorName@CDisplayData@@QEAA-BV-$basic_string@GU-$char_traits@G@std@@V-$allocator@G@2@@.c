/*
 * XREFs of ?GetICMMonitorName@CDisplayData@@QEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800D90F4
 * Callers:
 *     ?_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ @ 0x1800C56E8 (-_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DFD10 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18027F550 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::GetICMMonitorName(CDisplayData *a1, __int64 a2, int a3, bool a4)
{
  struct DISPLAYCONFIG_PATH_INFO *v5; // rax
  unsigned int DisplayGdiViewName; // eax
  DWORD v7; // esi
  DWORD i; // edx
  PWSTR v9; // rax
  const WCHAR *v10; // rdx
  struct DISPLAYCONFIG_SOURCE_DEVICE_NAME v12; // [rsp+50h] [rbp-B0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+B0h] [rbp-50h] BYREF
  _DISPLAY_DEVICEW v14; // [rsp+400h] [rbp+300h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+778h] [rbp+678h]

  if ( *((_BYTE *)a1 + 19) )
  {
    std::wstring::wstring(a2, (__int64)&PreviousValue);
  }
  else
  {
    v5 = CDisplayData::_PathFromViewIndex(a1, a3, a3, a4);
    DisplayGdiViewName = CcdGetDisplayGdiViewName(v5->sourceInfo.adapterId, v5->sourceInfo.id, &v12);
    if ( DisplayGdiViewName )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x2D9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)DisplayGdiViewName);
      __debugbreak();
    }
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0) )
        goto LABEL_15;
      ++v7;
      if ( (DisplayDevice.StateFlags & 8) == 0
        && CompareStringOrdinal(v12.viewGdiDeviceName, -1, DisplayDevice.DeviceName, -1, 1) == 2 )
      {
        break;
      }
    }
    v14.cb = 840;
    memset_0(v14.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(DisplayDevice.DeviceName, 0, &v14, 0) )
    {
LABEL_15:
      v10 = &PreviousValue;
      goto LABEL_16;
    }
    v9 = StrStrIW(v14.DeviceID, L"{4D36E96E-E325-11CE-BFC1-08002BE10318}");
    if ( !v9 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    v10 = v9;
LABEL_16:
    std::wstring::wstring(a2, (__int64)v10);
  }
  return a2;
}
