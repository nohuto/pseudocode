/*
 * XREFs of ?_IsActivityTrackingEnabled@ActivityTracker@@AEAA_NXZ @ 0x1800A3684
 * Callers:
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z @ 0x1800A47DC (--$GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N3@Z.c)
 */

bool __fastcall ActivityTracker::_IsActivityTrackingEnabled(ActivityTracker *this)
{
  int CortanaRegistry; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CortanaRegistry = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"HistoryViewEnabled");
  if ( CortanaRegistry < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)CortanaRegistry);
  v3 = CortanaRegistrySettings::GetCortanaRegistrySetting<bool>(L"DeviceHistoryEnabled");
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)v3);
  return 0;
}
