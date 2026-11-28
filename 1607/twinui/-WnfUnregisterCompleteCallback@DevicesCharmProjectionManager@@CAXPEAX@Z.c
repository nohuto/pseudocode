/*
 * XREFs of ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CAXPEAX@Z @ 0x1804E2840
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::WnfUnregisterCompleteCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x36u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 16LL))(a1);
}
