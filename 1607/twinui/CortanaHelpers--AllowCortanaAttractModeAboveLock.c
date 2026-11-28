/*
 * XREFs of CortanaHelpers::AllowCortanaAttractModeAboveLock @ 0x18003AF5C
 * Callers:
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x18003B01C (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 *     ??$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z @ 0x18003B0BC (--$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z.c)
 *     CortanaHelpers::AllowCortanaAboveLock @ 0x18003B138 (CortanaHelpers--AllowCortanaAboveLock.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall CortanaHelpers::AllowCortanaAttractModeAboveLock(__int64 a1)
{
  int HasCortanaCapabilities; // eax
  int CortanaRegistry; // eax
  unsigned int v3; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // edi
  int v15; // [rsp+20h] [rbp-10h]
  int v16; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v18; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+28h] BYREF

  v18 = 0;
  HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities(a1, &v18);
  if ( HasCortanaCapabilities < 0 )
  {
    v5 = 49LL;
LABEL_11:
    v6 = (unsigned int)HasCortanaCapabilities;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
      (const char *)v6,
      v15);
    return 0;
  }
  if ( !v18 || !(unsigned __int8)CortanaHelpers::AllowCortanaAboveLock() )
    return 0;
  v18 = 1;
  CortanaRegistry = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"IsMicrophoneAvailable");
  v3 = CortanaRegistry;
  if ( CortanaRegistry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)CortanaRegistry,
      v15);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B,
      (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
      (const char *)v3,
      v16);
  }
  else if ( !v18 )
  {
    return 0;
  }
  v19 = 0;
  HasCortanaCapabilities = SHRegGetDWORD(
                             HKEY_CURRENT_USER,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
                             L"LockScreenOptions",
                             &v19);
  if ( HasCortanaCapabilities < 0 )
  {
    v5 = 74LL;
    goto LABEL_11;
  }
  if ( (v19 & 8) == 0 )
    return 0;
  v18 = 0;
  v7 = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"IsAssignedAccess");
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)v7,
      v15);
    v6 = v8;
    v5 = 81LL;
    goto LABEL_13;
  }
  if ( v18 )
    return 0;
  v18 = 0;
  v9 = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"IsWindowsHelloActive");
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)v9,
      v15);
    v6 = v10;
    v5 = 88LL;
    goto LABEL_13;
  }
  if ( v18 )
    return 0;
  v18 = 0;
  v11 = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"AnyAboveLockAppsActive");
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)v11,
      v15);
    v6 = v12;
    v5 = 97LL;
    goto LABEL_13;
  }
  if ( v18 )
    return 0;
  v18 = 0;
  v13 = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"HasAboveLockTips");
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)v13,
      v15);
    v6 = v14;
    v5 = 104LL;
    goto LABEL_13;
  }
  return v18 != 0;
}
