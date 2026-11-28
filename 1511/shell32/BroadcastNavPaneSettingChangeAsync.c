/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x180505AFC
 * Callers:
 *     SetNavPaneExpandToCurrentFolder @ 0x180247EE0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180247F30 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180247F80 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804CACB0 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     ??$QueueTask@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e55d63ea0198a13175804e9c6205fe58_@@@Z @ 0x1805057F8 (--$QueueTask@V_lambda_e55d63ea0198a13175804e9c6205fe58_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(int a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v6 = a1;
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask<_lambda_e55d63ea0198a13175804e9c6205fe58_>(
           v4,
           v3,
           CurrentThreadId,
           &v6);
}
