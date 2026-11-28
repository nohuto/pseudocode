/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800B582C
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x180074440 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x180439C98 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW::Capability capability)
{
  int v1; // ebx
  __int64 v2; // rsi
  const Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet::__l2::<unnamed_type_c_rgCapabilityToInchMap> *i; // rdi
  float screenSizeInches; // xmm6_4
  const wchar_t *pszRegkey; // r8
  tagCONDITION_OPERATION cop; // ebx
  bool v8; // dl
  float v9; // xmm0_4
  bool ConditionOperation; // al
  unsigned int dwValue; // [rsp+58h] [rbp+10h] BYREF
  long double sizeInInches; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0LL;
  for ( i = `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
        i->capability != capability;
        ++i )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (_DWORD)v2 )
      return v1 == 1;
  }
  screenSizeInches = i->screenSizeInches;
  if ( i->fAllowRegkeyOverride
    && (pszRegkey = i->pszRegkey) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2]
    && SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         pszRegkey,
         &dwValue) >= 0
    && dwValue )
  {
    v8 = 1;
    v9 = (float)(int)dwValue / 1000.0;
    if ( i->cop == COP_GREATERTHAN )
    {
      v8 = v9 <= screenSizeInches;
    }
    else if ( i->cop == COP_LESSTHANOREQUAL )
    {
      v8 = screenSizeInches < v9;
    }
    v1 = v8 + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2] = 1;
  }
  if ( !v1 )
  {
    cop = i->cop;
    if ( GetIntegratedDisplaySize(&sizeInInches) < 0
      || (ConditionOperation = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(
                                 sizeInInches,
                                 screenSizeInches,
                                 cop),
          v1 = 1,
          !ConditionOperation) )
    {
      v1 = 2;
    }
  }
  return v1 == 1;
}
