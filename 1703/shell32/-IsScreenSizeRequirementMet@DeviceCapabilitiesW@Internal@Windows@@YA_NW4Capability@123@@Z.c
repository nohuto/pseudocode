/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180374844
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18007976C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18037468C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1803747D8 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  char *v4; // rbx
  __int64 v5; // rbp
  char v6; // di
  float v7; // xmm6_4
  char v8; // cl
  float v9; // xmm0_4
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v5 = 0LL;
  v6 = 1;
  while ( *(_DWORD *)v4 != (_DWORD)a1 )
  {
    v5 = (unsigned int)(v5 + 1);
    v4 += 24;
    if ( (_DWORD)v5 )
      return 0;
  }
  v7 = *((float *)v4 + 1);
  if ( v4[12]
    && (a3 = (const unsigned __int16 *)*((_QWORD *)v4 + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5]
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v11) >= 0
    && v11 )
  {
    v8 = 0;
    v9 = (float)(int)v11 / 1000.0;
    if ( *((_DWORD *)v4 + 2) == 4 )
    {
      v8 = v9 > v7;
    }
    else if ( *((_DWORD *)v4 + 2) == 5 )
    {
      v8 = v7 >= v9;
    }
    LOBYTE(a1) = -v8;
    v3 = 2 - ((_BYTE)a1 != 0);
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5] = 1;
  }
  if ( !v3 )
  {
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
           a1,
           a2,
           (enum tagCONDITION_OPERATION)a3) )
    {
      return v6;
    }
    v3 = 2;
  }
  if ( v3 != 1 )
    return 0;
  return v6;
}
