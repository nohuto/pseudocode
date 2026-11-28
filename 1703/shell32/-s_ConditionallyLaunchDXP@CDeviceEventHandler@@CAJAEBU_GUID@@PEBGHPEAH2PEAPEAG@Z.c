/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18025B784
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x180259160 (-_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z.c)
 *     _IsKnownDXPDevice @ 0x180259D38 (_IsKnownDXPDevice.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x18025BA18 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x18025BC50 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ConditionallyLaunchDXP(
        struct _GUID *a1,
        LPCWSTR lpString2,
        int a3,
        int *a4,
        int *a5,
        LPWSTR *ppwsz)
{
  int v7; // esi
  int DXPLaunchInfo; // ebx
  CPublishedItemsService *v11; // rcx
  int v12; // esi
  CPublishedItemsService *v13; // rcx
  unsigned __int16 v14; // dx
  HRESULT v15; // eax
  const WCHAR *v16; // rcx
  int v18; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v18 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_AutoPlay_DXP_Start);
  *a4 = 0;
  *a5 = 0;
  DXPLaunchInfo = 0;
  *ppwsz = 0LL;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v19) >= 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = v19;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
        v19);
      v11 = WPP_GLOBAL_Control;
    }
    if ( v12 )
    {
      if ( v11 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)v11 + 2), 0x1Fu, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v18;
  }
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)&psz, &v18);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v18 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
      }
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz);
      if ( DXPLaunchInfo >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    *a5 = 1;
    DXPLaunchInfo = IsKnownDXPDevice(lpString2, &v19, &v18);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_33;
    if ( v18 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        goto LABEL_33;
      }
      v14 = 33;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, lpString2) )
      {
        if ( v19 )
        {
          v15 = CDeviceEventHandler::s_LaunchDXP(a1, lpString2, psz, v7, a4);
        }
        else
        {
          v16 = psz;
          *a4 = 1;
          v15 = SHStrDupW(v16, ppwsz);
        }
        DXPLaunchInfo = v15;
        goto LABEL_33;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        goto LABEL_33;
      }
      v14 = 34;
    }
    WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
    goto LABEL_33;
  }
LABEL_34:
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
      DXPLaunchInfo);
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v11, &Shell32_AutoPlay_DXP_Stop);
  return (unsigned int)DXPLaunchInfo;
}
