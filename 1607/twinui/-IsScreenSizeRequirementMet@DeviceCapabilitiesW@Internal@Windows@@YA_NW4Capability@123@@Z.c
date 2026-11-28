/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180069FE4
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1801074C0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x18053A350 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(int a1)
{
  __int64 v1; // rsi
  char *v2; // rbx
  char v3; // di
  float v4; // xmm6_4
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  float v10; // xmm0_4
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  double sizeInInches; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0LL;
  v2 = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v3 = 1;
  while ( *(_DWORD *)v2 != a1 )
  {
    v1 = (unsigned int)(v1 + 1);
    v2 += 24;
    if ( (_DWORD)v1 )
      return 0;
  }
  v4 = *((float *)v2 + 1);
  if ( !v2[12]
    || (v5 = (const unsigned __int16 *)*((_QWORD *)v2 + 2)) == 0LL
    || `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v1]
    || (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
              v5,
              &v11) < 0
    || !v11 )
  {
    v6 = *((_DWORD *)v2 + 2);
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v1] = 1;
    if ( GetIntegratedDisplaySize(&sizeInInches) >= 0
      && (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(v8, v7, v6) )
    {
      return v3;
    }
    return 0;
  }
  v10 = (float)(int)v11 / 1000.0;
  if ( *((_DWORD *)v2 + 2) == 4 )
  {
    if ( v10 > v4 )
      return v3;
    return 0;
  }
  if ( *((_DWORD *)v2 + 2) != 5 || v4 < v10 )
    return 0;
  return v3;
}
