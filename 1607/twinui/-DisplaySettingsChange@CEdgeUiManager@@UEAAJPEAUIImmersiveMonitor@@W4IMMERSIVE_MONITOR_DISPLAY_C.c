/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18034BC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000B6D0 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18034D2B4 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx

  if ( (a3 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 352);
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
    {
      LOBYTE(v6) = 1;
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 72), v6);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 136);
    *(_DWORD *)(a1 + 132) = 0;
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 72));
  }
  return 0LL;
}
