/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800CBDC0
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18007DBF0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x180473538 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW::Capability capability)
{
  int v1; // esi
  __int64 v2; // rbp
  const Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet::__l2::<unnamed_type_c_rgCapabilityToInchMap> *v3; // rbx
  char v4; // di
  float screenSizeInches; // xmm6_4
  const wchar_t *pszRegkey; // r8
  tagCONDITION_OPERATION cop; // ebx
  bool v9; // cl
  float v10; // xmm0_4
  unsigned int dwValue; // [rsp+58h] [rbp+10h] BYREF
  long double sizeInInches; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0LL;
  v3 = `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v4 = 1;
  while ( v3->capability != capability )
  {
    v2 = (unsigned int)(v2 + 1);
    ++v3;
    if ( (_DWORD)v2 )
      return 0;
  }
  screenSizeInches = v3->screenSizeInches;
  if ( v3->fAllowRegkeyOverride
    && (pszRegkey = v3->pszRegkey) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2]
    && SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         pszRegkey,
         &dwValue) >= 0
    && dwValue )
  {
    v9 = 0;
    v10 = (float)(int)dwValue / 1000.0;
    if ( v3->cop == COP_GREATERTHAN )
    {
      v9 = v10 > screenSizeInches;
    }
    else if ( v3->cop == COP_LESSTHANOREQUAL )
    {
      v9 = screenSizeInches >= v10;
    }
    v1 = 2 - v9;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2] = 1;
  }
  if ( v1 )
  {
LABEL_11:
    if ( v1 == 1 )
      return v4;
    return 0;
  }
  cop = v3->cop;
  if ( GetIntegratedDisplaySize(&sizeInInches) < 0
    || !Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(sizeInInches, screenSizeInches, cop) )
  {
    v1 = 2;
    goto LABEL_11;
  }
  return v4;
}
