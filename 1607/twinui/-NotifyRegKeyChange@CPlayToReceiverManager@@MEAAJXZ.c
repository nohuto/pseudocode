/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1804A6D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1800D56D0 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800D58F4 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800D5A1C (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1804A792C (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  __int64 v2; // rdx
  CPlayToReceiverManager *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // bl
  unsigned int DefaultAutoValue; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  DefaultAutoValue = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\PlayToReceiver",
         (const WCHAR *)L"AutoEnabled",
         &DefaultAutoValue) < 0 )
    DefaultAutoValue = CPlayToReceiverManager::_GetDefaultAutoValue(v3, v2, v4, v5);
  v6 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v9) >= 0 )
    v6 = v9 == 0;
  if ( !DefaultAutoValue || v6 || IsOS(0x1Du) )
    CPlayToReceiverManager::_StopLauncher(this);
  else
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  return 0LL;
}
