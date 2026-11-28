/*
 * XREFs of ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180084D00
 * Callers:
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18003AFD4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18005A35C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E0D0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveMonitor@@PEAPEAU3@PEA_N@Z @ 0x18008A1E8 (-_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersive.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800D1284 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsConnected(CImmersiveMonitor *this, int *pfConnected)
{
  unsigned int v4; // edi
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rdx

  AcquireSRWLockShared(&g_MMLock);
  *pfConnected = 0;
  v4 = -2147023435;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v4 = 0;
    *pfConnected = BYTE1(Myfirst[1].id.Data1) != 0;
  }
  ReleaseSRWLockShared(&g_MMLock);
  return v4;
}
