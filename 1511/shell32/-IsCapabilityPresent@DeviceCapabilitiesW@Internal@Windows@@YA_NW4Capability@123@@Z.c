/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800D4CBC
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180077C88 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?IsAoAcDevice@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x18059284C (-IsAoAcDevice@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180592938 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(Windows::Internal::DeviceCapabilitiesW *a1)
{
  char v1; // bl
  char SystemMetrics; // al
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)a1 < 0 )
    return v1;
  if ( (int)a1 <= 1 )
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet();
  if ( (_DWORD)a1 == 2 )
    return GetSystemMetrics(80) == 1;
  if ( (_DWORD)a1 != 3 )
  {
    switch ( (_DWORD)a1 )
    {
      case 4:
        SystemMetrics = GetSystemMetrics(94);
        break;
      case 5:
        SystemMetrics = (unsigned __int8)GetSystemMetrics(94) >> 1;
        break;
      case 6:
        return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
      case 7:
        return Windows::Internal::DeviceCapabilitiesW::IsAoAcDevice(a1);
      default:
        return v1;
    }
    return SystemMetrics & 1;
  }
  if ( (int)RtlQueryResourcePolicy(0LL, 0LL, &v6, 4LL) >= 0 )
    return v6 <= 10;
  return v1;
}
