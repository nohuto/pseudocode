/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804042F8
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800CCF24 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18040412C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x180404288 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rsi
  char *v4; // rbx
  char v5; // di
  float v6; // xmm6_4
  float v7; // xmm0_4
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v4 = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v5 = 1;
  while ( *(_DWORD *)v4 != (_DWORD)a1 )
  {
    v3 = (unsigned int)(v3 + 1);
    v4 += 24;
    if ( (_DWORD)v3 )
      return 0;
  }
  v6 = *((float *)v4 + 1);
  if ( !v4[12]
    || (a3 = (const unsigned __int16 *)*((_QWORD *)v4 + 2)) == 0LL
    || `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v3]
    || SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v9) < 0
    || !v9 )
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v3] = 1;
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
           a1,
           a2,
           (enum tagCONDITION_OPERATION)a3) )
    {
      return v5;
    }
    return 0;
  }
  v7 = (float)(int)v9 / 1000.0;
  if ( *((_DWORD *)v4 + 2) == 4 )
  {
    if ( v7 > v6 )
      return v5;
    return 0;
  }
  if ( *((_DWORD *)v4 + 2) != 5 || v6 < v7 )
    return 0;
  return v5;
}
