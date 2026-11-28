/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC
 * Callers:
 *     ?DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800F6CA4 (-DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F73AC (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?ReloadSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FA4E8 (-ReloadSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180163390 (-Enable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0LL;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2319LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v3);
    __debugbreak();
  }
  return 1LL;
}
