/*
 * XREFs of ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802CBD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::DisplaySettingsChange(
        CLayoutManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  __int64 result; // rax

  result = 0LL;
  if ( (changeFlags & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(IImmersiveMonitor *, Microsoft::WRL::ComPtr<IUnknown> *))pMonitor->GetDisplayRect)(
               pMonitor,
               &this->_spunkDirectSite);
    if ( (int)result >= 0 )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Invalidate, 1u);
      return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 112), ZBID_DEFAULT);
    }
  }
  return result;
}
